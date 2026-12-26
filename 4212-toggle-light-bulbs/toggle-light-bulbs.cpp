class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        sort(bulbs.begin(),bulbs.end());
        int i=0;
        while(i<bulbs.size()){
            int count=1;
            int j=i+1;
            while(j<bulbs.size()&&bulbs[j]==bulbs[i] ){
                count++;
                j++;
            }
            if(count%2==1){
                ans.push_back(bulbs[i]);
            }
            i=j;
    }
        return ans;
    }
};