void moveZeroes(int* nums, int numsSize) {
    for(int i=0;i<numsSize;i++){
        for(int j=0;j<numsSize-1;j++){
        if(nums[j]==0) {
             int temp = nums[j+1];
             nums[j+1] = nums[j];
             nums[j] = temp;
        }
        }
    }
    return;
}