#include<algorithm>
#include<vector>
using namespace std;

class Solution{
public:
    int maximumSaleItems(vector<vector<int>>&goods,int budget){
        int len=static_cast<int>(goods.size());
        if(len==0||budget<=0)return 0;

        long long leftCash=budget;
        long long cheapCost=goods[0][1];
        int topFactor=0;

        for(const auto&entry:goods){
            cheapCost=min(cheapCost,static_cast<long long>(entry[1]));
            topFactor=max(topFactor,entry[0]);
        }

        vector<long long>seenCount(topFactor+1,0);
        for(const auto&entry:goods){
            ++seenCount[entry[0]];
        }

        vector<long long>multTotal=seenCount;
        for(int base=1;base<=topFactor;++base){
            if(multTotal[base]==0)continue;
            for(int step=2*base;step<=topFactor;step+=base){
                multTotal[base]+=seenCount[step];
            }
        }

        struct Option{
            long long tag;
            long long extra;
        };

        vector<Option>picks;
        picks.reserve(len);
        for(const auto&entry:goods){
            long long tag=entry[1];
            long long extra=multTotal[entry[0]]-1;
            if(extra>0&&tag<2*cheapCost){
                picks.push_back({tag,extra});
            }
        }

        sort(picks.begin(),picks.end(),[](const Option&lhs,const Option&rhs){
            return lhs.tag<rhs.tag;
        });

        long long got=0;
        for(const auto&pick:picks){
            if(leftCash<pick.tag)break;
            long long copies=min(pick.extra,leftCash/pick.tag);
            got+=2*copies;
            leftCash-=copies*pick.tag;
        }

        got+=leftCash/cheapCost;
        return static_cast<int>(got);
    }
};