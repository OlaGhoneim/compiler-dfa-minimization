#include <iostream>
#include "src/MinimizedDFA.h"

int main() {

    string states = "{1} {2} l, {2} {3} l, {2} {4} d, {3} {3} l, {3} {4} d, {4} {3} l, {4} {4} d"; 
    vector<bool> acceptance_states = {false, true, true, true}; 

    MinimizedDFA minimizedDfa(4);
    minimizedDfa.run(states, acceptance_states);


    string states2 = "{0} {1} a, {0} {2} b, {1} {3} a, {1} {1} b, {2} {3} a, {2} {2} b, {3} {3} a, {3} {3} b";
    vector<bool> acceptance_states2 = {false, false, false, true}; 

    MinimizedDFA minimizedDfa2(4);
    minimizedDfa2.run(states2, acceptance_states2);
    

    string states3 = "{0} {1} b, {0} {2} a, {1} {1} b, {1} {3} a, {2} {2} b, {2} {3} a, {3} {3} a, {3} {4} b, {4} {4} a, {4} {4} b"; 
    vector<bool> acceptance_states3 = {false, false, false, false, true}; 
    
    MinimizedDFA minimizedDfa3(5);
    minimizedDfa3.run(states3, acceptance_states3);
    

    string states4 = "{0} {1} a, {0} {2} b, {1} {1} b, {1} {4} a, {2} {3} b, {2} {4} a, {3} {3} b, {3} {4} a, {4} {4} a, {4} {5} b, {5} {5} a, {5} {5} b"; 
    vector<bool> acceptance_states4 = {false, false, false, false, true, true}; 
    
    MinimizedDFA minimizedDfa4(6);
    minimizedDfa4.run(states4, acceptance_states4);



    return 0;
}