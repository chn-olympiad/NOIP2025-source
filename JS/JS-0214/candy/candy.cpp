#include<bits/stdc++.h>
using namespace std;
int n;
long long M;
pair<long long,long long> candy[100001];
struct can{
    long long v;
    int num;
    int id;
    int op;
    bool operator< (const can &o) const{
        if((long double)v/num!=(long double)o.v/o.num) return (long double)v/num<(long double)o.v/o.num;
        return op<o.op;
    }
};
vector<can> order;
bool get1[100001];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>M;
    for(int i=1;i<=n;++i){
        cin>>candy[i].first>>candy[i].second;
    }
    for(int i=1;i<=n;++i){
        order.push_back({candy[i].first+candy[i].second,2,i,3});
        order.push_back({candy[i].first,1,i,1});
        order.push_back({candy[i].second,1,i,2});
    }
    sort(order.begin(),order.end());
    long long ans=0;
    for(int i=0;i<order.size();++i){
        if(order[i].op==1){
            if(get1[order[i].id]) continue;
            if(M>=order[i].v){
                M-=order[i].v;
                ++ans;
                get1[order[i].id]=1;
            }
        }
        if(order[i].op==2){
            if(!get1[order[i].id]) continue;
            if(M>=order[i].v){
                M-=order[i].v;
                ++ans;
                get1[order[i].id]=0;
            }
        }
        if(order[i].op==3){
            if(!get1[order[i].id]){
                if(M>=candy[order[i].id].first){
                    M-=candy[order[i].id].first;
                    ++ans;
                    get1[order[i].id]=1;
                }
            }
            ans+=M/order[i].v*2;
            M%=order[i].v;
            if(get1[order[i].id]){
                if(M>=candy[order[i].id].second){
                    M-=candy[order[i].id].second;
                    ++ans;
                    get1[order[i].id]=0;
                }
            }
        }
    }
    cout<<ans;
}