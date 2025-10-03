#include "functions.h"
#include <cctype>

char convertToLetter(int score) {
    if (score < 0 || score > 100) return 'I';
    else if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 60) return 'D';
    else return 'F';
}

string repeatString(string text, int times) {
    if (times <= 0) return "";
    string result = "";
    for (int i = 0; i < times; i++) {
        result += text;
    }
    return result;
}

void removeVowels(string &text) {
    string result = "";
    for (char c : text) {
        char lower = tolower(c);
        if (lower != 'a' && lower != 'e' && lower != 'i' && lower != 'o' && lower != 'u') {
            result += c;
        }
    }
    text = result;
}

vector<int> rotateVector(vector<int> vec, int positions) {
    int n = vec.size();
    if (n == 0) return vec;

    positions = positions % n;
    if (positions < 0) positions += n;

    vector<int> result(n);
    for (int i = 0; i < n; i++) {
        result[(i + positions) % n] = vec[i];
    }
    return result;
}
