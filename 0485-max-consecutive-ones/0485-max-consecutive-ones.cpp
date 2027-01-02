class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int n = nums.size();
        int countOnes = 0;
        int maxOnes = 0;

        for(int i = 0; i<n; i++)
        {
              if(nums[i] == 1)
              {
                  countOnes++;
                  maxOnes = max (maxOnes , countOnes);
              }

              else 
              {
                   countOnes = 0;
                   maxOnes = max (maxOnes , countOnes);
              }
        }

        return maxOnes;
        
    }
};