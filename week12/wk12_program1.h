

// wk12_program1 header file
#ifndef WK12_PROGRAM1_H
#define WK12_PROGRAM1_H
#include <string>
// using set to store words
#include <set>
using namespace std;
// define class to find unique words
class UniqueWordAnalyzer {
private:
// sets ignore duplicates and keep words alphabetized
set<string> uniqueWords;
// method to convert to lowercase and remove punctuation
string cleanWord(string word);
public:
// method to open file and extract words
void processFile(const string& filename);
// method to print unique words to the console
void displayWords() const;
};
#endif
