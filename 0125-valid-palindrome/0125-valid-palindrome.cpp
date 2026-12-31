class Solution {
public:
    bool isPalindrome(string s) {
        string cleaned = "";

        // Step 1: Remove non-alphanumeric characters
        // and convert everything to lowercase.
        for (char c : s) {
            if (isalnum(c)) {
                cleaned += tolower(c);
            }
        }

        // Step 2: Two-pointer comparison
        int left = 0;
        int right = cleaned.size() - 1;

        while (left < right) {
            if (cleaned[left] != cleaned[right]) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};