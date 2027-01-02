class Solution {
public:
    void sortColors(vector<int>& nums) {

        // Step 1: Counting
        int totalZeroes = 0;
        int totalOnes = 0;
        int n = nums.size();

        // CHANGE 1: Extra vector ki jarurat nahi hai

        for(int i = 0; i < n; i++){
            if(nums[i] == 0){
                totalZeroes++;
            }
            if(nums[i] == 1){
                totalOnes++;
            }

            // CHANGE 2: Twos ko count karne ki jarurat nahi hai
        }

        // Step 2: Fill zeroes
        fill(nums.begin(), nums.begin() + totalZeroes, 0);

        // CHANGE 3: Ones ki ending position correct ki
        fill(nums.begin() + totalZeroes, nums.begin() + totalZeroes + totalOnes, 1);

        // CHANGE 4: Twos ki starting position correct ki
        fill(nums.begin() + totalZeroes + totalOnes, nums.end(), 2);

        // Void function hai, cout aur return ki jarurat nahi hai
    }
};