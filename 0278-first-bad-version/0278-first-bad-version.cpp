// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low=1,high=n;
        int mid;
        while(low<=high){
            mid=low+(high-low)/2;
            if(isBadVersion(mid)!=true){
                low=mid+1;
            }else{
                if(isBadVersion(mid-1)==false){
                    break;
                }
                high=mid-1;
            }
        }
        return mid;
    }
};