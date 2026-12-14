class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int point1= 0;
        int point2=1;
        int n=nums.size();
        vector<int> ans(nums.size());
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                ans[point1] = nums[i];
                point1+=2;
            }
            else{
                ans[point2] = nums[i];
                point2+=2;
            }

            
        }
    return ans;
    }
};