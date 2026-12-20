class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        
        unordered_set<int> seen;

        for (int num : nums) {

            // If this number is already present,
            // we've found a duplicate.
            if (seen.find(num) != seen.end())
                return true;

            // Otherwise remember it.
            seen.insert(num);
        }

        // No duplicates found.
        return false;
    }
};