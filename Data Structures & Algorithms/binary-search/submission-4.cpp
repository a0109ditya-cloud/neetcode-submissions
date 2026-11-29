class Solution {
public:
    int bs(vector<int>& nums, int target, int s, int e){
        while(s <= e){
            int mid = s + (e-s)/2;
            if(nums[mid] == target){
                return mid;
                break;
            }
            else if(nums[mid] < target){
                return bs(nums, target, mid + 1, e);
            }
            else{
                return bs(nums, target, s, mid - 1);
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        return bs(nums, target, 0, nums.size()-1);
    }
};
