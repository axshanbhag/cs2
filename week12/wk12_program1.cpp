

#include <iostream>
// used for files
#include <fstream>
#include <cctype>
#include "wk12_program1.h"
using namespace std;
// define function to lower case
string UniqueWordAnalyzer::cleanWord(string word) {
// define and initialize empty string
string cleaned = "";
// each character in word
for (char c : word) {
// if the character is an alphabet
if (isalpha(c)) {
// add it to the string
cleaned += tolower(c);
}
}
return cleaned;
}
// read file and add to uniqueWords set
void UniqueWordAnalyzer::processFile(const string& filename) {
ifstream inputFile(filename);
string word;
// read file each word
while (inputFile >> word) {
string cleaned = cleanWord(word);
// only if word isn't empty after cleaning
if (!cleaned.empty()) {
uniqueWords.insert(cleaned);
}
}
// close file for good practice
inputFile.close();
}
// displays contents of set
void UniqueWordAnalyzer::displayWords() const {
cout << "Unique words found in the file: " << endl;
for (const string& word : uniqueWords) {
cout << word << endl;
}
}
int main() {
string filename;
// prompt user for the file name
cout << "Enter the filename: ";
cin >> filename;
// create an object
UniqueWordAnalyzer analyzer;
// call methods to process file and display results
analyzer.processFile(filename);
analyzer.displayWords();
return 0;
}
