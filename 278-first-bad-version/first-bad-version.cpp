// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int mid=1+(n-1)/2;
        while(isBadVersion(mid)==true){
            mid=(1+mid-1)/2;
            isBadVersion(mid);
        }
        for(int i=mid+1;i<n;i++){
            if(isBadVersion(i)==true){
                return i;
            }
        }
        return n;
    }
};