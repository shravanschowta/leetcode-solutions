class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                int l=max(0, i - v);
                int r=min(n - 1, i + v);
                diff[l]+=1;
                diff[r+1]-=1;
            }
        }
        int sum=diff[0];
        for(int i=1;i<n;i++){
            int temp=diff[i];
            diff[i]+=sum;
            sum+=temp;
        }
        for(int i=0;i<n;i++){
            lights[i]+=diff[i];
        }
        int i=0;
        int count=0;
        while(i<n){
            if(lights[i]==0){
                count++;
                i+=2;
            }
            i++;
        }
        return count;
    }
};