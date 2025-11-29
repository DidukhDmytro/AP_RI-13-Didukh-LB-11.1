#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int countABCInFile(const string &filename) {
    ifstream fin("2.txt");
    if (!fin.is_open()) {
        cerr << "Помилка відкриття файлу!" << endl;
        return -1;
    }

    string line;
    int count = 0;

    while (getline(fin, line)) {
        size_t pos = line.find("abc");
        while (pos != string::npos) {
            count++;
            pos = line.find("abc", pos + 1); 
        }
    }

    fin.close();
    return count;
}

void printResult(int result) {
    if (result >= 0) {
        cout << "Кількість входжень \"abc\": " << result << endl;
    }
}

int main() {
    string filename = "2.txt"; 

    int countABC = countABCInFile(filename);

    printResult(countABC);

    return 0;
}