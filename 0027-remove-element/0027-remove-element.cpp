class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count =0;
        int j = nums.size()-1;
        for(int i =0;i<nums.size();){
            
            if(nums[i]==val){
                nums[i] = 51;
                count++;
                nums[i] = nums[j];
                nums[j] = 51;
                j--;

            }else i++;
            if(i>j){
                break;
            }

        }
        return nums.size()-count;
    }
};