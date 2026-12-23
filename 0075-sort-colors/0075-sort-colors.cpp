class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i = 0, st = 0, end = nums.size() - 1;

        while(i <= end){
            if(nums[i] == 2){
                swap(nums[i], nums[end]);
                end--;
            }else if(nums[i] == 0){
                swap(nums[st], nums[i]);
                st++;
                i++;
            }else
                i++;
        }
    }
};