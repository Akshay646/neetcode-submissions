class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        if(nums.empty()) return 0;
        int n = nums.size();
        int seq = 0, maxSeq = 0;
        //0,1,1,2,3,4,5,6
        for(int i = 1; i < n; i++){
            if(i < n && nums[i] - nums[i - 1] == 1){
                seq++;
            }
            else if(nums[i] - nums[i - 1] == 0){
                continue;
            }
            else{
                maxSeq = max(seq, maxSeq);
                seq = 0;
            }
        }
        //in case when whole array is itself valid cons seq
        //in this case, else block will not execute
        maxSeq = max(seq, maxSeq);
        return maxSeq + 1;
    }
};
