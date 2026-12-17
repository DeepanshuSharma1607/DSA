// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long i=0;
        long long j=n;
        while(i<=j){
            int mid = (i+j)/2;
            if(isBadVersion(mid)==true){
                j=mid-1;
            }
            else i=mid+1;
        }
        return i;
    }
};