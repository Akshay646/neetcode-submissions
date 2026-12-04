class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prods(nums.size(), 1);

        //generating prefix prod where at i represents product
        //from 0 to i-1
        int n = nums.size();
        int prefix = 1;
        for(int i = 0; i < n; i++){
            prods[i] = prefix;
            prefix *= nums[i];
        }

        //generating postfix prod where at i represents product
        //from i + 1 to n
        int postfix = 1;
        for(int i = n - 1; i >= 0; i--){
           prods[i] *= postfix;
           postfix *= nums[i];
        }
        return prods;
    }
};
