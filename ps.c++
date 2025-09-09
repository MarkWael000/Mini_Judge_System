#include <bits/stdc++.h>
#include <fstream>
#include <cstdlib>
#include <filesystem>
using namespace std;
namespace fs = filesystem;

struct TestCase {
    string input;
    string output;
};

void judgeMode() {
    cin.ignore();
    cout << "Enter problem name (no spaces): ";
    string pname;
    getline(cin, pname);

    string folder = "problems/" + pname;
    fs::create_directories(folder);

    cout << "Enter problem statement:\n";
    string statement;
    getline(cin, statement);
    ofstream fout(folder + "/statement.txt");
    fout << statement << "\n";
    fout.close();

    int n;
    cout << "Enter number of test cases: ";
    cin >> n;
    cin.ignore();

    ofstream fin(folder + "/inputs.txt"), fout2(folder + "/outputs.txt");
    for (int i = 0; i < n; i++) {
        string in, out;
        cout << "Test case " << i+1 << " input: ";
        getline(cin, in);
        cout << "Expected output: ";
        getline(cin, out);
        fin << in << "\n";
        fout2 << out << "\n";
    }
    fin.close();
    fout2.close();

    cout << "\nProblem '" << pname << "' and test cases saved!\n";
}

void contestantMode() {
    if (!fs::exists("problems")) {
        cout << "No problems available. Judge should add some first.\n";
        return;
    }

    cout << "Available problems:\n";
    vector<string> names;
    for (auto &p : fs::directory_iterator("problems")) {
        if (fs::is_directory(p)) {
            names.push_back(p.path().filename().string());
        }
    }

    if (names.empty()) {
        cout << "No problems found!\n";
        return;
    }

    for (int i = 0; i < names.size(); i++) {
        cout << i+1 << ". " << names[i] << "\n";
    }

    cout << "Choose problem number: ";
    int choice;
    cin >> choice;
    cin.ignore();

    if (choice < 1 || choice > names.size()) {
        cout << "Invalid choice.\n";
        return;
    }

    string pname = names[choice-1];
    string folder = "problems/" + pname;

    cout << "\nProblem statement:\n";
    ifstream fin(folder + "/statement.txt");
    string line;
    while (getline(fin, line)) cout << line << "\n";
    fin.close();

    cout << "\nWrite your C++ solution code (end with a line containing ONLY END):\n";

    ofstream sol("solution.cpp");
    while (true) {
        getline(cin, line);
        if (line == "END") break;
        sol << line << "\n";
    }
    sol.close();

    // Compile
    cout << "Compiling...\n";
    if (system("g++ solution.cpp -o solution.exe") != 0) {
        cout << "\033[1;31mCompilation Error!\033[0m\n"; // red
        return;
    }

    // Load test cases
    ifstream inputs(folder + "/inputs.txt"), outputs(folder + "/outputs.txt");
    vector<string> inList, outList;
    string temp;
    while (getline(inputs, temp)) inList.push_back(temp);
    while (getline(outputs, temp)) outList.push_back(temp);

    cout << "Running test cases...\n";
    bool allAccepted = true;
    for (int i = 0; i < inList.size(); i++) {
        ofstream fin2("input.txt");
        fin2 << inList[i] << "\n";
        fin2.close();

        system("solution.exe < input.txt > output.txt");

        ifstream fout("output.txt");
        string userOut;
        getline(fout, userOut);
        fout.close();

        if (userOut == outList[i]) {
            cout << "Test case " << i+1 << ": \033[1;32mAccepted \033[0m\n";
        } else {
            cout << "Test case " << i+1 << ": \033[1;31mWrong Answer \033[0m\n";
            cout << "   Expected: " << outList[i] << " | Got: " << userOut << "\n";
            allAccepted = false;
        }
    }

    if (allAccepted) cout << "\n\033[1;32mFinal Result: All Accepted \033[0m\n";
    else cout << "\n\033[1;31mFinal Result: Some Wrong Answers \033[0m\n";
}

int main() {
    while (true) {
        cout << "\n*** Mini Judge ***\n";
        cout << "1. Judge (Add problem & test cases)\n";
        cout << "2. Contestant (Submit solution)\n";
        cout << "3. Exit\n";
        cout << "Choose option: ";
        int op;
        cin >> op;

        if (op == 1) judgeMode();
        else if (op == 2) contestantMode();
        else break;
    }
    return 0;
}
