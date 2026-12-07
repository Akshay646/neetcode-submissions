class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int i = 0, j = 0, k = 0;
        int n1 = nums1.size(),n2 = nums2.size();
        vector<int> ans(n1 + n2);
        while(i < n1 && j < n2){
            if(nums1[i] <= nums2[j]){
                ans[k++] = nums1[i];
                i++;
            }
            else{
                ans[k++] = nums2[j];
                j++;
            }
        }

        //push the leftover elements
        while(i < n1){
            ans[k] = nums1[i];
            k++;
            i++;
        }
        while(j < n2){
            ans[k] = nums2[j];
            k++;
            j++;
        }

        //compute the median
        //if odd
        if((n1 + n2) % 2 != 0){
            return (double)ans[(n1 + n2) / 2];
        }//if even
        else{
            int eMid = (n1 + n2) / 2;
            cout << eMid;
            return (double)(ans[eMid - 1] + ans[eMid]) / 2;
        }
    }   
};
