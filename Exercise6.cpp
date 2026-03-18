#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

string reverse(string data){
    string reversedData;
    for (int i = data.length() - 1; i >= 0; i--) {
        reversedData += data[i];
    }
    return reversedData;
}

string capitalizeSecLetter(string word){
    word[1] = toupper(word[1]);
    return word;
}

int vowels(string line){
    int count = 0;
    for (char c : line) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }
    return count;
}

int main() {
    string fileData;

    ifstream infile("TextFile.txt");

    if (!infile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    int numberOfVowels = 0;
    int wordsCount = 0;
    string capitalizeSecLetterData;
    string line;
    while (getline(infile, line)) {
        numberOfVowels += vowels(line);
        fileData += line + "\n";

        stringstream ss(line); // break line into words
        string word;
        while (ss >> word) {
            wordsCount++;
            capitalizeSecLetterData += capitalizeSecLetter(word) + " ";
        }
    }

    infile.close();

    cout << "Number of vowels: " << numberOfVowels << endl;
    cout << "Number of words: " << wordsCount << endl;
    cout << "Reversed file content:\n" << reverse(fileData) << endl;
    cout << "Capitalized second letter of each word:\n" << capitalizeSecLetterData << endl;
    return 0;
}