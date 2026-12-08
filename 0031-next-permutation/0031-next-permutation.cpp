class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int index = nums.size()-1;
        bool check = false;
        for(int i = nums.size()-1;i>0;i--){
            if(nums[i]<=nums[i-1]){
                continue;
            }else{
                check = true;
                index = i-1;
                break;
            }
        }
        if(check){
            for(int i = nums.size()-1;i>0;i--){
                if(nums[i]<=nums[index]){
                    continue;
                }else{
                    int a = nums[index];
                    nums[index]  = nums[i];
                    nums[i] = a;

                    break;
                }
            }
        
            int i = index + 1;
            int j = nums.size()-1;
            while(i<j){
                int a = nums[i];
                nums[i] = nums[j];
                nums[j] = a;
                i++;
                j--;
            }
        }else{
            int i = 0;
            int j = nums.size()-1;
            while(i<j){
                int a = nums[i];
                nums[i] = nums[j];
                nums[j] = a;
                i++;
                j--;
            }

        }
       



    }
};