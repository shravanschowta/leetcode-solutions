class Solution{
    vector<int>lead,sz;
    int root(int x){
        if(lead[x]!=x)lead[x]=root(lead[x]);
        return lead[x];
    }
    void mergeGroups(int a,int b){
        a=root(a);
        b=root(b);
        if(a==b)return;
        if(sz[a]<sz[b])swap(a,b);
        lead[b]=a;
        if(sz[a]==sz[b])sz[a]++;
    }
public:
    vector<bool>friendRequests(int n,vector<vector<int>>&restrictions,vector<vector<int>>&requests){
        lead.resize(n);
        sz.assign(n,0);
        for(int i=0;i<n;i++)lead[i]=i;
        vector<bool>res;
        for(auto&q:requests){
            int r1=root(q[0]);
            int r2=root(q[1]);
            if(r1==r2){
                res.push_back(true);
                continue;
            }
            bool ok=true;
            for(auto&bad:restrictions){
                int b1=root(bad[0]);
                int b2=root(bad[1]);
                if((b1==r1&&b2==r2)||(b1==r2&&b2==r1)){
                    ok=false;
                    break;
                }
            }
            if(ok)mergeGroups(r1,r2);
            res.push_back(ok);
        }
        return res;
    }
};