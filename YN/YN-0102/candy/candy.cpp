#include <bits/stdc++.h>

using namespace std;
#define endl '\n'
typedef long long ll;

struct Can{
    ll first=0;
    bool choo_fir=false;
    ll second=0;
};

bool comp(Can a,Can b){
    if(a.first>b.first) return a.first<b.first;
}

int main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;cin>>n>>m;
    ll ans=0;
    Can can[n];
    ll prince1,prince2;
    ll min_hmc=1e18+5;
    ll hmc=m;//the rest
    bool flag=true;

    //cin
    for(int i=0;i<n;i++){
        cin>>prince1>>prince2;
        can[i].first=prince1;
        can[i].second=prince2;
        min_hmc=min(prince1+prince2,min_hmc);
        if(prince1!=prince2) flag=false;
    }
    sort(can,can+n,comp);
    ans=(m/min_hmc)*2ll;
    hmc=m-ans/2*min_hmc;

    //the rest
    for(int i=0;i<n;i++){
        if(hmc>=can[i].first){
            ans+=1;
            hmc-=can[i].first;
            can[i].choo_fir=true;
        }else break;
    }

    //find the max
    if(!flag){
        ll anco=ans;//number
        for(int i=0;i<n;i++){
            if(can[i].choo_fir==true) continue;
            if(can[i].first*2>min_hmc) break;
                hmc+=min_hmc;
                anco-=2;
            //
                while(hmc>=can[i].first){
                    anco+=1;
                    hmc-=can[i].first;
                    i++;
             }

            ans=max(ans,anco);
        }
    }
   cout<<ans;
    return 0;
}
