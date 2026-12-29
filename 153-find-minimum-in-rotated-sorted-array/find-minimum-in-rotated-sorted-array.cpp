class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n - 1;

        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[left]<nums[right]){
                return nums[left];
            }

            // if(nums[mid] > nums[mid+1]) {
            //     return nums[mid+1];
            // }
            else if(nums[mid]>=nums[left]){
                left=mid+1;
            }
            else
                right = mid;
            }
            return nums[left];
        }

        
    
};