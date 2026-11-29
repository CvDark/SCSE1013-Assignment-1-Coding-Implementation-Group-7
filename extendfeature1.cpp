#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

const int MAX = 15;

int feature1(string SubjectName1[], double FMark[], string grade[], int &total_subject1) {
    // defining variables for feature 1
    
    cout << "Please enter totals subject you have registered for this semester: ";
    cin >> total_subject1;

    int TotalAssessment,weightage[MAX];
    double TotalMark[MAX],mark[MAX];

    for (int i = 0; i < total_subject1; i++) {
        cout << "Please enter subject's name: ";
        getline(cin >> ws, SubjectName1[i]); // Use ws to consume any leading whitespace

        cout << "Enter total assessment: ";
        cin >> TotalAssessment;

        for (int j = 0; j < TotalAssessment; j++){
            cout << "Enter weightage "<< i <<":";
            cin >> weightage [i];

            cout << "Enter total mark for weightage "<< i <<":";
            cin >> TotalMark[i];

            cout << "Enter mark for wightage "<< i <<":";
            cin >> mark [i];

            FMark[i] = (mark[i]/TotalMark[i])*weightage[i];
        }

        // START determine grade based on overall score
        if (FMark[i] > 100 || FMark[i] < 0) {//check whether the overal score is valid or no
            cout << "Error: Please enter a valid mark between 0 and 100\n";
            return 1; // Exit the program with an error code
        } else if (FMark[i] >= 90) {
            grade[i] = "A+";
        } else if (FMark[i] >= 80) {
            grade[i] = "A";
        } else if (FMark[i] >= 75) {
            grade[i] = "A-";
        } else if (FMark[i] >= 70) {
            grade[i] = "B+";
        } else if (FMark[i] >= 65) {
            grade[i] = "B";
        } else if (FMark[i] >= 60) {
            grade[i] = "B-";
        } else if (FMark[i] >= 55) {
            grade[i] = "C+";
        } else if (FMark[i] >= 50) {
            grade[i] = "C";
        } else if (FMark[i] >= 45) {
            grade[i] = "C-";
        } else if (FMark[i] >= 40) {
            grade[i] = "D+";
        } else if (FMark[i] >= 35) {
            grade[i] = "D";
        } else if (FMark[i] >= 30) {
            grade[i] = "D-";
        } else {
            grade[i] = "F";
        }
    }
    return 0;
}