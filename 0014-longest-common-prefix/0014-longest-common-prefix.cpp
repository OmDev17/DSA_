class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string str =strs[0];
        int resultlen=strs[0].length();
        for(int i=0;i<strs.size();i++){
            for(int j=0;j < resultlen;j++){
                if(str[j]==strs[i][j]){
                    continue;
                }
                else{
                    resultlen=j;
                    break;
                }
            }
        }
        if(resultlen<=0){
            return "";
        }
        else{
            return str.substr(0,resultlen);
        }
    }
};