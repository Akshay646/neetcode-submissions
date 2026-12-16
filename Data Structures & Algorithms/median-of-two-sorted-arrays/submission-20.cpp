class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        if(n1 > n2){
            return findMedianSortedArrays(nums2, nums1);
        }

        //now I am sure nume1 will be small
        int l = 0, h = nums1.size();
        //the number of elements left will contain is
        int lPart = (n1 + n2 + 1) / 2;

        while(l <= h){
            //get the partition, mid1-> speaks about nums1
            int mid1 = (l + h) / 2;

            //get the no.of elements to be taken from right
            //mid2 speaks about nums2
            int mid2 = lPart - mid1;

            //l = biggest number on the LEFT of the cut; r =    smallest number on the RIGHT.
//When a side is empty, drop in the value that can NEVER win the comparison it shouldn't:
//empty LEFT  -> -inf : can't be the biggest-left, so it never blocks the cut
// empty RIGHT -> +inf : can't be the smallest-right, so it never blocks the cut

            // nothing on nums1's left  -> -inf, ignore me
            int l1 = mid1 - 1 < 0 ? INT_MIN : nums1[mid1 - 1];
            // nothing on nums1's right -> +inf, ignore me
            int r1 = mid1 >= n1   ? INT_MAX : nums1[mid1];
            // nothing on nums2's left  -> -inf, ignore me
            int l2 = mid2 - 1 < 0 ? INT_MIN : nums2[mid2 - 1];
            // nothing on nums2's right -> +inf, ignore me
            int r2 = mid2 >= n2   ? INT_MAX : nums2[mid2];

            //it means a valid partition where left boundaries
            //(l1,l2) are smaller than right boundaries(r1,r2)
            if(l2 <= r1 && l1 <= r2){
                //for even nos
                if((n1 + n2) % 2 != 0){
                    return (double)max(l1, l2);
                }
                else{
                    return (double)(max(l1, l2) + min(r1, r2))/2;
                }
            }
            //means our left part contains bigger element that
            //right part which will make sorting equalities false
            else if(r1 < l2){
                l = mid1 + 1;
            }
            else{
                h = mid1 - 1;
            }

        }
        return 0.0;
    }   
};
