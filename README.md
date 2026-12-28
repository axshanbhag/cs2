# C++ Weekly Assignments

This repository contains independent C++ console-program assignments organized
by week. The exercises cover topics including arrays and searching, classes and
inheritance, linked lists, queues and stacks, and binary trees.

## Setup

Install a C++ compiler with C++11 support. The programs use the C++ standard
library and do not require third-party dependencies. There is no central build
system or automated test suite.

## Build and run

Each source file containing `main()` is a separate program. Build and run one
program at a time from the repository root. For example:

```sh
mkdir -p build
g++ -std=c++11 -Iassignments/week-01 \
  assignments/week-01/program1.cpp -o build/week01-program1
./build/week01-program1
```

For assignments split across multiple source files, include the listed
implementation files in the same compile command:

| Program | Additional source files |
| --- | --- |
| `week-07/program1.cpp` | `week-07/Numbers.cpp` |
| `week-07/program2.cpp` | `week-07/DayOfYear.cpp` |
| `week-08/wk8_program1.cpp` | `week-08/ProductionWorker.cpp`, `week-08/Employee.cpp` |
| `week-08/wk8_program2.cpp` | `week-08/ShiftSupervisor.cpp`, `week-08/Employee.cpp` |
| `week-09/wk9_program1.cpp` | `week-09/CustomerData.cpp`, `week-09/PersonData.cpp` |
| `week-09/wk9_program2.cpp` | `week-09/PreferredCustomer.cpp`, `week-09/CustomerData.cpp`, `week-09/PersonData.cpp` |
| `week-10/wk10_program1.cpp` | `week-10/Date.cpp` |
| `week-13/wk13_driver1.cpp` | `week-13/wk13_LinkedList1.cpp` |
| `week-13/wk13_driver2.cpp` | `week-13/wk13_LinkedList2.cpp` |

Use the corresponding paths under `assignments/` in your command. For example:

```sh
g++ -std=c++11 -Iassignments/week-07 \
  assignments/week-07/program1.cpp assignments/week-07/Numbers.cpp \
  -o build/week07-program1
./build/week07-program1
```

Programs are interactive unless their source indicates otherwise. The
week-12 unique-word program asks for an input filename; that file must be
available from the program's current working directory or supplied by path.

The existing sources for `week-04/program1.cpp` and
`week-12/wk12_program2.cpp` have compile errors: the former has a mismatched
`reverseArray` declaration, and the latter contains string literals split
across source lines. These pre-existing issues were not changed as part of this
organization.

## Structure

```text
assignments/
  week-01/ ... week-10/
  week-12/ ... week-16/
  week-18/
```

Each week directory keeps that week's program sources and any related headers
or implementation files together. Only weeks represented in the repository are
included; missing week numbers do not have placeholder directories.
