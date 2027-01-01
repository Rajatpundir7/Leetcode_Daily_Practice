// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 0 , right = n ;
        while(left < right){
            int mid = left + (right-left)/2;
            if(isBadVersion(mid) == false && isBadVersion(mid+1) == true){
                return mid+1;
            }
            else if(isBadVersion(mid) == false && isBadVersion(mid+1) == false){
                left = mid;
            }
            else{
                right = mid;
            }
        }
        return n;
    }
};