#include "MinimizedDFA.h"
#include <iostream>

void MinimizedDFA::run(const string &states, const vector<bool> &acc)
{
    acc_states = acc;
    DFA = getStates(states);
    processing();
    iterations();
    MinDFA = getNewStates();
    print();
}

DFATable MinimizedDFA::getStates(const string &states)
{
    DFATable ans;
    int counter = 0;
    vector<int> current_state(1), next_state(1);
    char input;

    for (int i = 0; i < states.size(); i++)
    {
        if (states[i] == '\n' || states[i] == ' ' || states[i] == '{' || states[i] == '}' || states[i] == ',') continue;
        if (counter % 3 == 0) current_state[0] = stoi(string(1, states[i]));
        else if (counter % 3 == 1) next_state[0] = stoi(string(1, states[i]));
        else if (counter % 3 == 2)
        {
            input = states[i];
            alphabet.insert(input);
            ans[{current_state, input}] = next_state;
        }
        counter++;
    }
    return ans;
}

void MinimizedDFA::processing()
{
    for (int i = 0; i < states_size; i++)
    {
        for (int j = i + 1; j < states_size; j++)
        {
            for (char c: alphabet)
            {
                auto itI = DFA.find({{i}, c});
                auto itJ = DFA.find({{j}, c});

                if (itI == DFA.end() || itJ == DFA.end()) continue;

                int fromI = itI->second[0];
                int fromJ = itJ->second[0];
                preprocess[{fromI, fromJ}][c].push_back({i, j});
            }
        }
    }
}


void MinimizedDFA::iterations()
{
    for (int i = 0; i < states_size; i++)
    {
        for (int j = i + 1; j < states_size; j++)
        {
            table[{i, j}] = (acc_states[i] == acc_states[j]) ? 1 : 0;
        }
    }

    vector<pair<int, int>> changed_pairs;
    for (auto &entry: table)
    {
        if (entry.second == 0) changed_pairs.push_back(entry.first);
    }

    while (!changed_pairs.empty())
    {
        pair<int, int> current_pair = changed_pairs.back();
        changed_pairs.pop_back();

        for (auto key: {current_pair, make_pair(current_pair.second, current_pair.first)})
        {
            auto it = preprocess.find(key);
            if (it == preprocess.end()) continue;

            for (auto &byChar: it->second)
            {
                for (auto &src: byChar.second)
                {
                    if (table[src] == 1)
                    {
                        table[src] = 0;
                        changed_pairs.push_back(src);
                    }
                }
            }
        }
    }
}

DFATable MinimizedDFA::getNewStates()
{
    DFATable newDFA;
    DSU dsu(states_size);

    for (auto x: table)
    {
        int fs = x.first.first;
        int ss = x.first.second;
        int eq = x.second;

        if (eq == 1) dsu.join(fs, ss);
    }

    vector<vector<int> > eq(states_size);
    for (int i = 0; i < states_size; ++i)
    {
        int parent = dsu.find(i);
        eq[parent].push_back(i);
    }

    for (int i = 0; i < states_size; ++i)
    {
        if (eq[i].empty()) eq[i].push_back(i);
    }

    for (auto node: DFA)
    {
        char ch = node.first.second;
        int src = dsu.find(node.first.first[0]);
        int dis = dsu.find(node.second[0]);

        if (newDFA.find({eq[src], ch}) == newDFA.end()) newDFA[{eq[src], ch}] = eq[dis];
    }
    return newDFA;
}

void MinimizedDFA::print()
{
    for (auto node: MinDFA)
    {
        cout << "{";
        for (int i = 0; i < node.first.first.size(); i++)
        {
            cout << node.first.first[i];
            if (i != node.first.first.size() - 1) cout << ",";
        }
        cout << "}";

        cout << " {";
        for (int i = 0; i < node.second.size(); i++)
        {
            cout << node.second[i];
            if (i != node.second.size() - 1) cout << ",";
        }
        cout << "}";

        cout << " " << node.first.second << "\n";
    }
}
