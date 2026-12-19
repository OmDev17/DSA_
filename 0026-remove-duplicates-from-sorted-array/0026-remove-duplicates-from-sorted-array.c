int removeDuplicates(int* nums, int numsSize) {
    if(numsSize<=1){
        return numsSize;
    }
    int k=1;
    for(int r=1;r<numsSize;r++){
        if(nums[r]!=nums[k-1]){
            nums[k]=nums[r];
            k++;
        }
    }
    return k;
}
