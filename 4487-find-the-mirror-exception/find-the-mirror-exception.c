int rev(int n) {
    int a = 0;
    while(n > 0) {
        int m = n % 10;
        a = a * 10 + m;
        n /= 10;
    }
    return a;
}
int findMirrorException(int* nums, int numsSize) {
    int* hash = (int*)calloc(101, sizeof(int));
    for(int i = 0; i < numsSize; i++) {
        hash[nums[i]] = 1;
    }
    for(int i = numsSize - 1; i >= 0; i--) {
        int n = rev(nums[i]);
        if(hash[n] == 0) return nums[i]; 
    }
    return -1;
}