#include <iostream>
#include <string>
#include <vector>

using namespace std;

// ============================================================================
// LeetCode 541: Reverse String II
// Difficulty: Easy
// Time Complexity:  O(N) - Block-wise Two Pointers
// Space Complexity: O(1) - In-place
// ============================================================================
class Solution {
public:
    string reverseStr(string s, int k) {
        int n = static_cast<int>(s.length());
        for (int i = 0; i < n; i = i + 2 * k) {
            int lft = i;
            int rt;
            if (i + k - 1 < n - 1) {
                rt = i + k - 1;
            } else {
                rt = n - 1;
            }

            while (lft < rt) {
                char temp = s[lft];
                s[lft] = s[rt];
                s[rt] = temp;
                lft++;
                rt--;
            }
        }
        return s;
    }
};

struct TestCase {
    string s;
    int k;
    string expected;
};

int main() {
    Solution sol;

    vector<TestCase> test_cases = {
        {"abcdefg", 2, "bacdfeg"},
        {"abcd", 2, "bacd"},
        {"a", 2, "a"},
        {"abcdefg", 3, "cbadefg"},
        {"abcdefg", 8, "gfedcba"}
    };

    int passed = 0;
    for (size_t i = 0; i < test_cases.size(); ++i) {
        string result = sol.reverseStr(test_cases[i].s, test_cases[i].k);
        bool match = (result == test_cases[i].expected);
        if (match) passed++;

        cout << "Test " << i + 1 << " (" << (match ? "PASSED" : "FAILED")
             << "): got \"" << result << "\", expected \"" << test_cases[i].expected << "\"\n";
    }

    cout << "\nResult: " << passed << "/" << test_cases.size() << " tests passed.\n";
    return 0;
}
