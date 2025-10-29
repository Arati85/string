
// check given string is palindrome or not
// #include <bits/stdc++.h>

// using namespace std;

// bool isPalindrome(const string &s) {
//     int i = 0, j = s.length() - 1;
//     while (i < j) {
//         if (tolower(s[i]) != tolower(s[j]))
//             return false;
//         i++;
//         j--;
//     }
//     return true;
// }

// int main() {
//     string input;
//     cout << "Enter a string: ";
//     getline(cin, input);

//     string clean = "";
//     for (char c : input) {
//         if (isalpha(c)) {
//             clean += c;
//         }
//     }

// Count vowels and consonants
//     int vowels = 0, consonants = 0;
//     for (char c : clean) {
//         char lower = tolower(c);
//         if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
//             vowels++;
//         else
//             consonants++;
//     }

//     // Check palindrome
//     bool pal = isPalindrome(clean);

//     // Output
//     cout << "\nProcessed string (only alphabets): " << clean << endl;
//     cout << "Number of vowels: " << vowels << endl;
//     cout << "Number of consonants: " << consonants << endl;
//     cout << "Palindrome check: " << (pal ? "Yes, it's a palindrome" : "No, it's not a palindrome") << endl;

//     return 0;
// }
// Calculate frequency of a character, 
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string input;
//     cout << "Enter a string: ";
//     getline(cin, input);

//     // --- 1. Calculate frequency of each character ---
//     map<char, int> freq;
//     for (char c : input) {
//         if (!isspace(c)) {  // skip spaces for character frequency
//             freq[c]++;
//         }
//     }

//     cout << "\nCharacter Frequencies:\n";
//     for (auto &it : freq) {
//         cout << "'" << it.first << "' : " << it.second << endl;
//     }

    // --- 2. Find maximum occurring character ---
    // char maxChar = '\0';
    // int maxFreq = 0;
    // for (auto &it : freq) {
    //     if (it.second > maxFreq) {
    //         maxFreq = it.second;
    //         maxChar = it.first;
    //     }
    // }

    // if (maxChar != '\0')
    //     cout << "\nMaximum occurring character: '" << maxChar 
    //          << "' (appears " << maxFreq << " times)\n";
    // else
    //     cout << "\nNo characters found.\n";

    // --- 3. Remove duplicate characters ---
    // string noDuplicate = "";
    // set<char> seen;
    // for (char c : input) {
    //     if (!seen.count(c)) {
    //         seen.insert(c);
    //         noDuplicate += c;
    //     }
    // }
    // cout << "\nString after removing duplicate characters:\n" << noDuplicate << endl;

    // --- 4. Count number of words ---
//     stringstream ss(input);
//     string word;
//     int wordCount = 0;
//     while (ss >> word) {
//         wordCount++;
//     }

//     cout << "\nNumber of words in the string: " << wordCount << endl;

//     return 0;
// }

