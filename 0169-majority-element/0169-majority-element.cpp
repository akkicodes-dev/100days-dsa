class Solution {
public:
    int majorityElement(vector<int>& nums) {

        // Element aur uski frequency store karne ke liye map
        unordered_map<int, int> freq;

        // Har element ki frequency count karenge
        for(int i = 0; i < nums.size(); i++){
            freq[nums[i]]++;
        }

        // Ab tak ki sabse badi frequency store karenge
        int maxFreq = 0;

        // Sabse jyada frequency wala element store karenge
        int ans = 0;

        // Pura map traverse karenge
        for(auto it : freq){

            // Agar current frequency maxFreq se badi hai
            if(maxFreq < it.second){

                // Maximum frequency update karenge
                maxFreq = it.second;

                // Us frequency ka element store karenge
                ans = it.first;
            }
        }

        // Majority element return karenge
        return ans;
    }
};