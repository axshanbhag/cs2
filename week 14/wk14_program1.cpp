#include <iostream>
// used to define a queue
#include <queue>
#include <string>
using namespace std;
// structure for a print job
struct PrintJob {
    string name;
    int pages;
};
int main() {
    // queue object to store the print jobs
    queue<PrintJob> printerQueue;
    int jobs;
    // prompt user to enter the total number of jobs
    cout << "Enter number of print jobs: ";
    cin >> jobs;
    // loop to gather information for each job and add it to the queue
    for (int i = 0; i < jobs; ++i) {
        // create structure object
        PrintJob currentJob;
        // prompt user to enter number of jobs
        cout << "Job " << i + 1 << " name: ";
        cin >> currentJob.name;
        // prompt user to enter the number of pages
        cout << "Pages: ";
        cin >> currentJob.pages;
        // push job to back of queue
        printerQueue.push(currentJob);
    }
    cout << endl;
    cout << "--- Printing Jobs ---" << endl;
    // process the queue until it is empty
    while (!printerQueue.empty()) {
        // get the job at the front of the queue
        PrintJob jobToPrint = printerQueue.front();
        // remove job from the queue since it is now being processed
        printerQueue.pop();
        // calculate estimated time
        double estimatedTime = jobToPrint.pages / 10.0;
        // display job details
        cout << "Printing " << jobToPrint.name << " (" << jobToPrint.pages << " pages) ... " << "[Estimated time: " << estimatedTime << "s] ... Done!" << endl;
    }
    return 0;
}
