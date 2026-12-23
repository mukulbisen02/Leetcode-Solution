class Solution {
public:
    void fun(string& digits, int n, int idx, string& diary,
             vector<string>& result, unordered_map<char, string>& mp) {

        // Base Case
        if (idx == n) {
            result.push_back(diary);
            return;
        }

        // Get possible characters for current digit
        string choice = mp[digits[idx]];

        // Explore all possible choices
        for (int i = 0; i < choice.size(); i++) {

            // Choose
            diary.push_back(choice[i]);

            // Recursive Call
            fun(digits, n, idx + 1, diary, result, mp);

            // Backtrack
            diary.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        // Handle empty input
        if (digits.empty()) return {};

        unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        string diary;
        vector<string> result;

        fun(digits, digits.size(), 0, diary, result, mp);

        return result;
    }
};