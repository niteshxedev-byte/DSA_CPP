#include <cctype>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

// ============================================================================
// LeetCode 345: Reverse Vowels of a String
// Difficulty: Easy
// Time Complexity:  O(N) - Two Pointers
// Space Complexity: O(1) - In-place
// ============================================================================
class Solution {
public:
    string reverseVowels(string s) {
        int left = 0;
        int right = static_cast<int>(s.length()) - 1;

        while (left < right) {
            while (left < right && !isVowel(s[left])) {
                left++;
            }
            while (left < right && !isVowel(s[right])) {
                right--;
            }

            swap(s[left], s[right]);
            left++;
            right--;
        }

        return s;
    }

private:
    bool isVowel(char c) {
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
};

struct TestCase {
    string input;
    string expected;
};

int main() {
    Solution sol;

    vector<TestCase> test_cases = {
        {"IceCreAm", "AceCreIm"},
        {"leetcode", "leotcede"},
        {"hello", "holle"},
        {"aA", "Aa"},
        {"bcdfg", "bcdfg"},
        {"", ""}
    };

    int passed = 0;
    for (size_t i = 0; i < test_cases.size(); ++i) {
        string result = sol.reverseVowels(test_cases[i].input);
        bool match = (result == test_cases[i].expected);
        if (match) passed++;

        cout << "Test " << i + 1 << " (" << (match ? "PASSED" : "FAILED")
             << "): got \"" << result << "\", expected \"" << test_cases[i].expected << "\"\n";
    }

    cout << "\nResult: " << passed << "/" << test_cases.size() << " tests passed.\n";
    return 0;
}
