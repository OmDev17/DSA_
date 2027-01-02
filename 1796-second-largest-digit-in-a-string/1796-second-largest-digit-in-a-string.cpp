class Solution {
public:
    int secondHighest(string s) {
        int max1=-1;
        int max2=-1;
        for(int i=0;i<s.length();i++){
            if(s[i]>='0' && s[i]<='9'){
                if(s[i]-'0'<max1){
                    if(s[i]-'0'>max2){
                        max2=s[i]-'0';
                    }
                }
                else if(s[i]-'0'!=max1){
                    max2=max1;
                    max1=s[i]-'0';
                }
            }
        }
        return max2;
    }
};