#ifndef MINIMIZEDDFA_H
#define MINIMIZEDDFA_H

#include <vector>
#include <string>
#include <map>
using namespace std;

struct Node {
    int state;
    char letter;
    int new_state;
};

class MinimizedDFA {
private:
    vector<Node> DFA;
    vector<Node> MinDFA;
    vector<pair<pair<Node, Node>, vector<pair<Node, Node>>>> preprocess;
    map<pair<Node, Node>, int> table;

public:
    void run(const string &);
    vector<Node> getStates(const string &);
    void processing();
    void iterations();
    vector<Node> getNewStates();
    void print();
};

#endif //MINIMIZEDDFA_H