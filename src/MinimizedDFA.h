#ifndef MINIMIZEDDFA_H
#define MINIMIZEDDFA_H

#include <vector>
#include <string>
using namespace std;

struct State {
    int num;
    char letter;
    int new_state;
};

class MinimizedDFA {
private:
    vector<State> DFA;
    vector<State> MinDFA;

public:
    void run(const string &);
    vector<State> getStates(const string &);
    void processing();
    void iterations();
    vector<State> getNewStates();
    void print();
};

#endif //MINIMIZEDDFA_H