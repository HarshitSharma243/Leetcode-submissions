
class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {

        sort(potions.begin(), potions.end());

        vector<int> pairs;

        int m = potions.size();

        for(int i = 0; i < spells.size(); i++) {

            int low = 0;
            int high = m - 1;
            int ans = m;

            while(low <= high) {

                int mid = low + (high - low) / 2;

                if((long long)spells[i] * potions[mid] >= success) {
                    ans = mid;
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

            pairs.push_back(m - ans);
        }

        return pairs;
    }
};
