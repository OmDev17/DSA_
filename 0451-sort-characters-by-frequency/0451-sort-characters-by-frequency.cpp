class Solution {
public:
    string frequencySort(string s) {
        vector<int>freq(128);
        string ans;
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;
        }
        for(int i=0;i<s.size();i++){
            auto max=max_element(freq.begin(),freq.end());
            int count = *max;
            char element = std::distance(freq.begin(), max);
            ans.append(count, element);
            freq[element]=0;
        }
        return ans;
    }
};