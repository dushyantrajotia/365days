class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        int nonzero = 0;  // index of first non zero that we want to swap from array

        for(int j = 0 ; j < nums.size() ; j++){

            if(nums[j] != 0 ){

                swap(nums[j], nums[nonzero]) ;

                nonzero++ ; //if we got first index non zero value then move index to next index to put non zero value
            }
        }
    }
};