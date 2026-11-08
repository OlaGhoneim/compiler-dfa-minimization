#include <iostream>
#include "src/MinimizedDFA.h"

int main() {
    cout << "Test Case 1 : \n";
    string states = "{0} {1} l, {1} {2} l, {1} {3} d, {2} {2} l, {2} {3} d, {3} {2} l, {3} {3} d";
    vector<bool> acceptance_states = {false, true, true, true};
    MinimizedDFA minimizedDfa(4);
    minimizedDfa.run(states, acceptance_states);

    cout << "\nTest Case 2 : \n";
    string states2 = "{0} {1} a, {0} {2} b, {1} {3} a, {1} {1} b, {2} {3} a, {2} {2} b, {3} {3} a, {3} {3} b";
    vector<bool> acceptance_states2 = {false, false, false, true};
    MinimizedDFA minimizedDfa2(4);
    minimizedDfa2.run(states2, acceptance_states2);

    cout << "\nTest Case 3 : \n";
    string states3 = "{0} {1} b, {0} {2} a, {1} {1} b, {1} {3} a, {2} {2} b, {2} {3} a, {3} {3} a, {3} {4} b, {4} {4} a, {4} {4} b";
    vector<bool> acceptance_states3 = {false, false, false, false, true};
    MinimizedDFA minimizedDfa3(5);
    minimizedDfa3.run(states3, acceptance_states3);

    cout << "\nTest Case 4 : \n";
    string states4 = "{0} {1} a, {0} {2} b, {1} {1} b, {1} {4} a, {2} {3} b, {2} {4} a, {3} {3} b, {3} {4} a, {4} {4} a, {4} {5} b, {5} {5} a, {5} {5} b";
    vector<bool> acceptance_states4 = {false, false, false, false, true, true};
    MinimizedDFA minimizedDfa4(6);
    minimizedDfa4.run(states4, acceptance_states4);

    cout << "\nTest Case 5 : \n";
    string states5 = "{0} {1} a, {0} {2} b, {1} {2} b, {2} {2} b";
    vector<bool> acceptance_states5 = {true, true, true};
    MinimizedDFA minimizedDfa5(3);
    minimizedDfa5.run(states5, acceptance_states5);

    return 0;
}