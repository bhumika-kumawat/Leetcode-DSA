
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        unordered_map<int, int> freq;

        // Count frequency of each element.
        for(int i = 0; i < nums.size(); i++)
        {
            freq[nums[i]]++;
        }

        // Find the element having frequency 1.
        for(auto it : freq)
        {
            if(it.second == 1)
            {
                return it.first;
            }
        }

        return -1;
    }
};
