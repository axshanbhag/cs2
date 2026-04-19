

// wk12_program2 header file
#ifndef WK12_PROGRAM2_H
#define WK12_PROGRAM2_H
// to use string, maps, and vectors
#include <string>
#include <map>
#include <vector>
using namespace std;
// define class for the Capital Quiz
class CapitalQuiz {
private:
// map to store state-capital pairs
map<string, string> stateCapitals;
// stores states
vector<string> states;
// track correct and incorrect answers
int correctCount;
int incorrectCount;
public:
// default constructor
CapitalQuiz();
// start quiz
void run();
};
#endif
