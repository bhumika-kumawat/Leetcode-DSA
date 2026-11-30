class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans;
        int n = nums.size();

        int start = 0;
        int end = n-1;

        int first = -1;
        int second = -1;

        // Find first occurrence
        while(start <= end)
        {
            int mid = start + (end - start) / 2;

            if(nums[mid] == target)
            {
                first = mid;
                end = mid - 1;
            }

            else if(nums[mid] > target)
            {
                end = mid - 1;
            }

            else
            {
                start = mid + 1;
            }
        }

        // Reset start and end
        start = 0;
        end = n-1;

        // Find last occurrence
        while(start <= end)
        {
            int mid = start + (end - start) / 2;

            if(nums[mid] == target)
            {
                second = mid;
                start = mid + 1;
            }

            else if(nums[mid] > target)
            {
                end = mid - 1;
            }

            else
            {
                start = mid + 1;
            }
        }

        ans.push_back(first);
        ans.push_back(second);

        return ans;
    }
};