#include <iostream>
#include "src/MinimizedDFA.h"

int main() {
    string states = "";

    MinimizedDFA minimizedDfa(5);
    minimizedDfa.run(states);

    return 0;
}