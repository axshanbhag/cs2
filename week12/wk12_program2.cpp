#include <iostream>
// to generate random numbers
#include <cstdlib>
#include <ctime>
#include "wk12_program2.h"
using namespace std;
// initializes score and creates map and vector
CapitalQuiz::CapitalQuiz() {
correctCount = 0;
incorrectCount = 0;
// initialize map with 50 states and their capitals
stateCapitals = {
{"Alabama", "Montgomery"}, {"Alaska", "Juneau"}, {"Arizona", "Phoenix"},
{"Arkansas", "Little Rock"}, {"California", "Sacramento"}, {"Colorado",
"Denver"},
{"Connecticut", "Hartford"}, {"Delaware", "Dover"}, {"Florida",
"Tallahassee"},
{"Georgia", "Atlanta"}, {"Hawaii", "Honolulu"}, {"Idaho", "Boise"},
{"Illinois", "Springfield"}, {"Indiana", "Indianapolis"}, {"Iowa", "Des
Moines"},
{"Kansas", "Topeka"}, {"Kentucky", "Frankfort"}, {"Louisiana", "Baton
Rouge"},
{"Maine", "Augusta"}, {"Maryland", "Annapolis"}, {"Massachusetts",
"Boston"},
{"Michigan", "Lansing"}, {"Minnesota", "St. Paul"}, {"Mississippi",
"Jackson"},
{"Missouri", "Jefferson City"}, {"Montana", "Helena"}, {"Nebraska",
"Lincoln"},
{"Nevada", "Carson City"}, {"New Hampshire", "Concord"}, {"New Jersey",
"Trenton"},
{"New Mexico", "Santa Fe"}, {"New York", "Albany"}, {"North Carolina",
"Raleigh"},
{"North Dakota", "Bismarck"}, {"Ohio", "Columbus"}, {"Oklahoma", "Oklahoma
City"},
{"Oregon", "Salem"}, {"Pennsylvania", "Harrisburg"}, {"Rhode Island",
"Providence"},
{"South Carolina", "Columbia"}, {"South Dakota", "Pierre"}, {"Tennessee",
"Nashville"},
{"Texas", "Austin"}, {"Utah", "Salt Lake City"}, {"Vermont", "Montpelier"},
{"Virginia", "Richmond"}, {"Washington", "Olympia"}, {"West Virginia",
"Charleston"},
{"Wisconsin", "Madison"}, {"Wyoming", "Cheyenne"}
};
// extract keys (states) to the vector
for (const auto& stateCapital : stateCapitals) {
states.push_back(stateCapital.first);
}
}
// method to ask questions and validate input
void CapitalQuiz::run() {
string userAnswer;
cout << "U.S. State Capitals Quiz!" << endl;
cout << "Type 'quit' at any time to stop." << endl;
// until the user types 'quit'
while (true) {
// generate a random number
int randomIndex = rand() % states.size();
// get state and capital pair based on index
string currentState = states[randomIndex];
string correctCapital = stateCapitals[currentState];
// prompt user for the capital of a state
cout << "What is the capital of " << currentState << "? ";
getline(cin, userAnswer);
// exit
if (userAnswer == "quit" || userAnswer == "Quit") {
break;
}
// validate answer and increment counter
if (userAnswer == correctCapital) {
cout << "Correct!" << endl;
correctCount++;
} else {
cout << "Incorrect. The correct answer is " << correctCapital << "." <<
endl;
incorrectCount++;
}
}
// display final score when user quits
cout << "Quiz complete!" << endl;
cout << "Correct answers: " << correctCount << endl;
cout << "Incorrect answers: " << incorrectCount << endl;
}
int main() {
// seed random number generator
srand(static_cast<unsigned int>(time(0)));
// create class object
CapitalQuiz myQuiz;
// start quiz
myQuiz.run();
return 0;
}
