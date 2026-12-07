class Solution {
public:
    int findMin(vector<int>& nums) {

        int n = nums.size();
        int start = 0;
        int end = n-1;
        int ans = INT_MAX;
        while(start<=end)
        {
            int mid = start + (end - start)/2;
            // no rotation
                        if (nums[start] <= nums[end]) {
                            ans = min(ans, nums[start]);
                            break;
                        }
 

            // left is sorted
            if( nums[start]<= nums[mid])
            {
                 ans = min ( ans , nums[mid]);
                 start = mid +1;
            }

            // right sorted hai
            else{
                   ans = min ( ans , nums[mid]);
                   end = mid -1;
            }
        }
        return ans;
    }
};