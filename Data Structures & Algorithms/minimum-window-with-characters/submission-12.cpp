class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size() > s.size()){
            return "";
        }
        vector<int> f(256, 0);
        for(char c : t){
            f[c]++;
        }

        int l = 0, r = 0;
        int n = s.size(), stInd = -1;
        int count = 0;
        int minLen = INT_MAX;
        while(r < n){
            //expand window
            f[s[r]]--;
            
            if(f[s[r]] >= 0){count++;}
            //check if window is valid
            while(count == t.size()){
                //keep storing the min windows
                if(r - l + 1 < minLen){
                    minLen = r - l + 1;
                    stInd = l;//min len win starts here
                }
                //shrink the window
                f[s[l]]++;

                // removing it created a deficit
                if(f[s[l]] > 0){
                    count--;
                }

                l++;
            }
            r++;
        }
        return  stInd == -1 ? "" :
        s.substr(stInd, minLen);
    }
};
