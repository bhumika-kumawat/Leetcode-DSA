class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        // If array has only one element
        if (n == 1)
            return nums[0];

        // Check first element
        if (nums[0] != nums[1])
            return nums[0];

        // Check last element
        if (nums[n - 1] != nums[n - 2])
            return nums[n - 1];

        // Ignore first and last elements
        int low = 1, high = n - 2;

        while (low <= high) {

            int mid = low + (high - low) / 2;
            // Check if mid is the single element
            if (nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1]) {
                return nums[mid];
            }

            // If mid is even, its pair should be on the right
            // If mid is odd, its pair should be on the left
            if ((mid % 2 == 0 && nums[mid] == nums[mid + 1]) ||
                (mid % 2 == 1 && nums[mid] == nums[mid - 1])) {

                // Pair is correct, single element is on the right
                low = mid + 1;
            } else {

                // Pair is incorrect, single element is on the left
                high = mid - 1;
            }
        }
        return -1;
    }
};
