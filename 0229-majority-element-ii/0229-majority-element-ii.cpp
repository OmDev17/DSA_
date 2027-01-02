class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        vector<int> ans;
        for (int num : nums) {
            freq[num]++;
        }
        int threshold = nums.size() / 3;
        for (auto& pair : freq) {
            if (pair.second > threshold) {   
                ans.push_back(pair.first);   
            }
        }
        
        return ans;
    }
};