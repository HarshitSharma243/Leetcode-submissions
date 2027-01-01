class Solution
{
public:
    int pivotIndex(vector<int>& nums)
    {
        int totalSum = 0;

        // Calculate total sum of the array
        for (int num : nums)
        {
            totalSum += num;
        }

        int leftSum = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            // Remove current element from totalSum.
            // Now totalSum represents the right sum.
            totalSum -= nums[i];

            // Check if left sum equals right sum
            if (leftSum == totalSum)
            {
                return i;
            }

            // Add current element to leftSum
            // for the next iteration.
            leftSum += nums[i];
        }

        return -1;
    }
};