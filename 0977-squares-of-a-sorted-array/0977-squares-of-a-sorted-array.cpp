class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> numbers;
        for(int i=0;i<n;i++){
            int k = nums[i]*nums[i];
            numbers.push_back(k);
        }
        sort(numbers.begin(), numbers.end());
        return numbers;
    }
};