class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int buckets=0;
        for(int i=0;i<hamsters.size();i++){
            if(hamsters[i]=='H'){
                if(i-1>=0&&hamsters[i-1]=='B'){
                    continue;
                }
                else if(i+1<n&&hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                    buckets++;
                }
                else if(i-1>=0&&hamsters[i-1]=='.'){
                    hamsters[i-1]='B';
                    buckets++;
                }
                else return -1;
            }
        }
        return buckets;
    }
};