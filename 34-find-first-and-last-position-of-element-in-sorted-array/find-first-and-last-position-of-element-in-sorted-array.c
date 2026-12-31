/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 int lowerBound(int nums[],int n,int target){
    int low = 0;
    int high = n- 1;
    int ans = n;
    while(low <= high){
        int mid  = low + (high - low)/2;
        if(nums[mid] >= target){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
    }
    int upperBound(int nums[],int n,int target){
    int low = 0;
    int high = n - 1;
    int ans = n;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(nums[mid] > target){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
    
}
int*searchRange(int*nums,int numsSize,int target,int*returnSize){
    int*result = malloc(2*sizeof(int));
    *returnSize = 2;
    int first = lowerBound(nums, numsSize,target);
    int last = upperBound(nums,numsSize,target)-1;
    if(first == numsSize || nums[first]!=target){
        result[0] = -1;
        result[1] = -1;
    }
    else{
        result[0] = first;
        result[1] = last;
    }
    return result;
}