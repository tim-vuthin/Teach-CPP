#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

struct candidate {
    int id;
    string name;
    string gender;
    string dob;
    string phone;
    string address;

    float math;
    float program;
    float english;
    float khmer;
    float economic;

    float total;
    float average;
    char grade;
    string result;
};

// ===============================
// LOAD SCORE
// ===============================
void loadScore(candidate &c) {

    c.total = c.math +
              c.program +
              c.english +
              c.khmer +
              c.economic;

    c.average = c.total / 5.0;

    if (c.average >= 90) {
        c.grade = 'A';
        c.result = "Pass";
    }
    else if (c.average >= 80) {
        c.grade = 'B';
        c.result = "Pass";
    }
    else if (c.average >= 70) {
        c.grade = 'C';
        c.result = "Pass";
    }
    else if (c.average >= 60) {
        c.grade = 'D';
        c.result = "Pass";
    }
    else if (c.average >= 50) {
        c.grade = 'E';
        c.result = "Pass";
    }
    else {
        c.grade = 'F';
        c.result = "Fail";
    }
}

// ===============================
// INPUT CANDIDATE
// ===============================
void inputCandidate(candidate &c) {

    cout << "\n===== ADD CANDIDATE =====\n";

    cout << "ID: ";
    cin >> c.id;
    cin.ignore();

    cout << "Name: ";
    getline(cin, c.name);

    cout << "Gender: ";
    getline(cin, c.gender);

    cout << "DOB: ";
    getline(cin, c.dob);

    cout << "Phone: ";
    getline(cin, c.phone);

    cout << "Address: ";
    getline(cin, c.address);

    cout << "Math: ";
    cin >> c.math;

    cout << "Programming: ";
    cin >> c.program;

    cout << "English: ";
    cin >> c.english;

    cout << "Khmer: ";
    cin >> c.khmer;

    cout << "Economic: ";
    cin >> c.economic;

    // Calculate score
    loadScore(c);
}

// ===============================
// WRITE FILE
// ===============================
void writeCandidate(candidate c) {

    ofstream file("candidates.txt", ios::app);

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    file << c.id << "|"
         << c.name << "|"
         << c.gender << "|"
         << c.dob << "|"
         << c.phone << "|"
         << c.address << "|"
         << c.math << "|"
         << c.program << "|"
         << c.english << "|"
         << c.khmer << "|"
         << c.economic << "|"
         << c.total << "|"
         << c.average << "|"
         << c.grade << "|"
         << c.result
         << "\n";

    file.close();

    cout << "\nCandidate saved successfully!\n";
}

// ===============================
// READ FILE
// ===============================
void readCandidates() {

    ifstream file("candidates.txt");

    if (!file) {
        cout << "No candidate file found!\n";
        return;
    }

    candidate c;

    cout << "\n========== CANDIDATE LIST ==========\n";

    while (file >> c.id) {

        file.ignore();

        getline(file, c.name, '|');
        getline(file, c.gender, '|');
        getline(file, c.dob, '|');
        getline(file, c.phone, '|');
        getline(file, c.address, '|');

        file >> c.math;
        file.ignore();

        file >> c.program;
        file.ignore();

        file >> c.english;
        file.ignore();

        file >> c.khmer;
        file.ignore();

        file >> c.economic;
        file.ignore();

        file >> c.total;
        file.ignore();

        file >> c.average;
        file.ignore();

        file >> c.grade;
        file.ignore();

        getline(file, c.result);

        cout << fixed << setprecision(2);

        cout << "\n------------------------------------\n";
        cout << "ID       : " << c.id << endl;
        cout << "Name     : " << c.name << endl;
        cout << "Gender   : " << c.gender << endl;
        cout << "DOB      : " << c.dob << endl;
        cout << "Phone    : " << c.phone << endl;
        cout << "Address  : " << c.address << endl;

        cout << "Math     : " << c.math << endl;
        cout << "Program  : " << c.program << endl;
        cout << "English  : " << c.english << endl;
        cout << "Khmer    : " << c.khmer << endl;
        cout << "Economic : " << c.economic << endl;

        cout << "Total    : " << c.total << endl;
        cout << "Average  : " << c.average << endl;
        cout << "Grade    : " << c.grade << endl;
        cout << "Result   : " << c.result << endl;
    }

    file.close();
}

// ===============================
// MAIN
// ===============================
int main() {

    int choice;

    do {

        cout << "\n========== CANDIDATE SYSTEM ==========\n";
        cout << "1. Add Candidate\n";
        cout << "2. Read Candidates\n";
        cout << "3. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice) {

            case 1: {
                candidate c;

                inputCandidate(c);
                writeCandidate(c);

                break;
            }

            case 2:
                readCandidates();
                break;

            case 3:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}