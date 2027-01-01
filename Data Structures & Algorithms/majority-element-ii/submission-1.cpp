class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> freq;

        for(int num : nums){
            freq[num]++;
        }

        vector<int> ans;

        for(auto item : freq){
            if(item.second > n/3){
                ans.push_back(item.first);
            }
        }
        return ans;
    }
};