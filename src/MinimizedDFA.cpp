#include "MinimizedDFA.h"

void MinimizedDFA::run(const string &states) {
    DFA = getStates(states);
    processing();
    iterations();
    MinDFA = getNewStates();
    print();
}

DFATable MinimizedDFA::getStates(const string &states) {

}

void MinimizedDFA::processing() {

}

void MinimizedDFA::iterations() {

}

DFATable MinimizedDFA::getNewStates() {
    DFATable newDFA;
    DSU dsu(states_size);

    for (auto x: table) {
        int fs = x.first.first;
        int ss = x.first.second;
        int eq = x.second;

        if (eq == 1) {
            dsu.join(fs, ss);
        }
    }

    vector<vector<int>> eq(states_size);
    for (int i = 0; i < states_size; ++i) {
        int parent = dsu.find(i);
        eq[parent].push_back(i);
    }

    for (int i = 0; i < states_size; ++i) {
        if (eq[i].empty()) {
            eq[i].push_back(i);
        }
    }

    for (auto node: DFA) {
        char ch = node.first.second;
        int src = dsu.find(node.first.first[0]);
        int dis = dsu.find(node.second[0]);

        if (newDFA.find({eq[src], ch}) == newDFA.end()) {
            newDFA[{eq[src], ch}] = eq[dis];
        }
    }

    return newDFA;
}

void MinimizedDFA::print() {

}