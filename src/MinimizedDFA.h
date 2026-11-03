#ifndef MINIMIZEDDFA_H
#define MINIMIZEDDFA_H

#include <set>
#include <vector>
#include <string>
#include <map>
#include <numeric>
#include <unordered_map>
using namespace std;

struct DSU
{
    vector<int> parent, size;

    DSU(int n) : parent(n), size(n, 1)
    {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x)
    {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    bool join(int x, int y)
    {
        x = find(x);
        y = find(y);
        if (x == y) return false;

        if (size[x] < size[y]) swap(x, y);
        parent[y] = x;
        size[x] += size[y];
        return true;
    }
};

using DFATable = map<pair<vector<int>, char>, vector<int>>;

class MinimizedDFA
{
private:
    int states_size;
    DFATable DFA;
    DFATable MinDFA;
    map<pair<int, int>, map<char, vector<pair<int, int>>>> preprocess;
    map<pair<int, int>, int> table;
    set<char> alphabet;
    vector<bool> acc_states;

public:
    MinimizedDFA(int states_size) : states_size(states_size) {}
    void run(const string &, const vector<bool> &);
    DFATable getStates(const string &);
    void processing();
    void iterations();
    DFATable getNewStates();
    void print();
};

#endif //MINIMIZEDDFA_H