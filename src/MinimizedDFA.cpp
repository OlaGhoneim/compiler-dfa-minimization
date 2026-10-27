#include "MinimizedDFA.h"

void MinimizedDFA::run(const string &states) {
    DFA = getStates(states);
    processing();
    iterations();
    MinDFA = getNewStates();
    print();
}

vector<State> MinimizedDFA::getStates(const string &states) {

}

void MinimizedDFA::processing() {

}

void MinimizedDFA::iterations() {

}

vector<State> MinimizedDFA::getNewStates() {

}

void MinimizedDFA::print() {

}