#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <sstream>
#include <map>
#include <iomanip>
using namespace std;
vector<string> splitWords(const string& s) {
    vector<string> words;
    istringstream iss(s);
    string word;
    while (iss >> word){
        words.push_back(word);
    }
    return words;
}
string findLongest(const vector<string>& words) {
    if (words.empty()) return "";
    string longest = words[0];
    for (const string& w : words) {
        if (w.length() > longest.length()) {
            longest = w;
        } 
    }
    return longest;
}
void sortAlphabetical(vector<string>& words){
    sort(words.begin(), words.end());
}
void printReverse(const vector<string>& words){
    for (int i = words.size()- 1; i >=0; i--){
        cout << words[i] << " ";
    }
    cout << endl;
}
void printTopFrequent(const vector<string>& words)
{
    if (words.empty()) return;
    map<string, int> freq;
    for (const string& w : words) {
        freq[w]++;
    }
    vector<pair<string, int>> sortedFreq(freq.begin(), freq.end());
    sort(sortedFreq.begin(), sortedFreq.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
        return a.second > b.second;
    });
    cout << "Top 3 frequent: " << endl;
    int count = 0;
    for (const auto& p : sortedFreq) {
        if (count >= 3) break;
        cout << p.first << ": " << p.second << endl;
        count++;
    }
}
int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);
    vector<string> words = splitWords(text);
    if (words.empty()) {
        cout << "text empty" << endl;
        return 0;
    }
    cout << "Words count: " << words.size() << endl;
    cout << "Longest word: " << findLongest(words) << endl;
    vector<string> sortedWords = words;
    sortAlphabetical(sortedWords);
    cout << "Sorted: ";
    for (const string& w : sortedWords) {
        cout << w << " ";
    }
    cout << endl;
    cout << "Reverse: ";
    printReverse(words);
    printTopFrequent(words);
    return 0;
}