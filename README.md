# DFA Minimization
An implementation of **DFA minimization** in C++. Given a Deterministic Finite Automaton (DFA) that recognizes tokens, the program produces an equivalent DFA with the **minimum possible number of states**, which makes the scanner smaller and faster without changing the language it accepts.

---

## Overview
In a compiler's scanner, token patterns (identifiers, numbers, keywords, operators, ...) are typically described by regular expressions. The usual pipeline is:

```
Regular Expression  ->  NFA  ->  DFA ->  Minimized DFA  ->  Scanner tables
```

---

## Authors
- **Esraa Emary Abd El-Salam** — [GitHub](https://github.com/esraa-emary)
- **Ola Ghoneim** — [GitHub](https://github.com/OlaGhoneim)
- **Andrew Wafae** — [GitHub](https://github.com/20230069-Andrew)
- **Abdullah Islam** — [GitHub](https://github.com/Abdo-Islam)

---

## License
This project is licensed under the **Mozilla Public License 2.0**. See the [LICENSE](https://github.com/OlaGhoneim/Compiler-Assigment1/blob/main/LICENSE) file for details.
