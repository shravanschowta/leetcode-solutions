class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count=0;
        unordered_map<string,int>mp;
        for(auto i:arr){
            mp[i]++;
        }
        for(auto i:arr){
            if(mp[i]==1){
                count++;
            }
            if(count==k){
                return i;
            }
        }
        return "";
    }
};