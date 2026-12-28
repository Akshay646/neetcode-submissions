class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int maxSeq = 0;
        for(int i : s){
            //If predecessor exists for i - m in set, it means
            //i is not a valid start, skip it, other element might
            //be valid start where this i will be in that sequence
            if(s.count(i - 1)){continue;}

            //if it doesn't exists, start the sequence here and
            //check of its next numbers to count max seq
            
            // 1 is for i, and we start then from i + 1
            int seq = 1;
            while(s.count(i + 1)){
                i++;
                seq++;
            }
            maxSeq = max(seq, maxSeq);
        }
        return maxSeq;
    }
};
