class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> valueFromRobbingToHere(nums.size(), -1);
        return robHelper(valueFromRobbingToHere, nums, nums.size() - 1);
    }
    int robHelper(vector<int>& vFRTH, vector<int>& nums, int houseIndex){
        if(houseIndex < 0){
            return 0;
        }
        if(vFRTH[houseIndex] != -1){
            return vFRTH[houseIndex];
        }
        vFRTH[houseIndex] = max(robHelper(vFRTH, nums, houseIndex - 1), nums[houseIndex] + robHelper(vFRTH, nums, houseIndex - 2));
        return vFRTH[houseIndex];
    }
};
