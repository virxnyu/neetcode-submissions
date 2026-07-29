class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start=0, end, mid;
        end = nums.size()-1;
        
        while(start<=end)
        {
            mid = start + ((end-start)/2);
            if(nums[mid]>target)
            {
                end = mid-1;
            }
            else if(nums[mid]<target)
            {
                start = mid+1;
            }
            else
            {
                return mid;
            }
        }
        return -1;
        
    }
};