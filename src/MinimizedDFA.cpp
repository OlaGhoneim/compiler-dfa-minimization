#include "MinimizedDFA.h"

void MinimizedDFA::run(const string &states) {
    DFA = getStates(states);
    processing();
    iterations();
    MinDFA = getNewStates();
    print();
}

vector<Node> MinimizedDFA::getStates(const string &states) {

}

void MinimizedDFA::processing() {

}

void MinimizedDFA::iterations() {

}

vector<Node> MinimizedDFA::getNewStates() {

}

void MinimizedDFA::print() {

}