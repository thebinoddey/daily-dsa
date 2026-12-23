#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int fi = 0;
        int lo = 1;
        for(int i=1; i<n; i++){
            if(nums[fi]!=nums[lo]){
                fi++;
                nums[fi]=nums[lo];   
                lo++;             
            }
            else{
                lo++;
            }
        }
        return fi+1;
    }
};
