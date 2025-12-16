#include<bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
#define all(x) x.begin(), x.end()

#ifdef DEBUG
void DD(){cerr<<endl;}
template<typename A,typename...B>void DD(A a,B...b){cerr<<a<<" ",DD(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ",DD(x)
#else
#define debug(...) (void)11
#endif



int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n; i64 m; cin>>n>>m;
    vector<pair<int,int>>v(n);
    int mns=2e9+1,mny=1e9+1;
    for(auto &[x,y]:v) cin>>x>>y,mns=min(mns,x+y);
    sort(all(v));

    int cnt=0; i64 s=0;
    // bool flg=0;
    vector<int>vis(n);
    int id=-1;
    i64 res=m/mns;

    for(int i=0; i<n; i++)
        if(v[i].first+v[i].second==mns){
            id=i;
            break;
        }

    auto calc=[&]()->i64{
        i64 dm=m-s;
        i64 cnt2=dm/mns;
        i64 cur=cnt+cnt2*2ll;
        // debug(cnt2);
        dm-=cnt2*mns;
        if(dm>=min(v[id].first,mny)) cur++;
        return cur;
    };
    for(int i=0; i<n; i++){
        auto [x,y]=v[i];
        //mns/2
        if(i==id) continue;
        
        if((s+x)*2ll<=1ll*mns*(cnt+1)){
            s+=x,vis[i]=1,mny=min(mny,y),cnt++;

            res=max(res,calc());
        }
    }

    res=max(res,calc());

    cout<<res<<'\n';

    return 0;
}