class Solution {
    public int findMaxConsecutiveOnes(int[] nums) {

        int n = nums.length;
        int countOnes = 0;
        int maxOnes = 0;

        for (int i = 0; i<n; i++)
        {
              if(nums[i] == 1)
              {
                  countOnes ++;
                  maxOnes = Math.max (countOnes , maxOnes);

              }

              else 
              {
                 countOnes = 0;
              }
        }

        return maxOnes;
        
    }
}