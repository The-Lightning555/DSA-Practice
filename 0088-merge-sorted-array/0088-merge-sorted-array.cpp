class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> e;
        for(int i= 0;i<m;i++){
            e.push_back(nums1[i]);
        }
        int i =0;
        int j= 0;
        int index = 0;
        while(i<m&&j<n){
            if(e[i]<nums2[j]){
                nums1[index++] = e[i];
                i++;
            }else{
                nums1[index++] = nums2[j];
                j++;
            }
        }
        if(i<m){
            while(i<m){
                nums1[index++] = e[i++]; 
            }
        }else{
            while(j<n){
                nums1[index++] = nums2[j++];
            }
        }
    }
};