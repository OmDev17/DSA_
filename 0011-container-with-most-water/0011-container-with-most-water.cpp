class Solution {
public:
    int maxArea(vector<int>& height) {
        int area=0;
        int left=0,right=height.size()-1;
        if(height.size()>1){
            while(left<right){
                if(height[left]<height[right]){
                    int currarea = (right-left)*height[left];
                    if(currarea>area){
                        area=currarea;
                    }
                    left++;
                }
                else{
                    int currarea = (right-left)*height[right];
                    if(currarea>area){
                        area=currarea;}
                        right--;
                }
            }
        }
        return area;
    }
};