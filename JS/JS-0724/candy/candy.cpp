#include <bits/stdc++.h>
#define int long long
using namespace std;
int x[100005],y[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n,m,flag=0,Min=2e9,Min_=4e9,PO=-1;cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]) flag = 1;
        Min = min(min(x[i],y[i]),Min);
        if(x[i]+y[i]<Min_){
            Min_ = x[i]+y[i];
            PO = i;
        }
    }
    if(flag){
        int ans=0;
        while(m>0){
            Min = 2e9;int p=-1;
            for(int i=1;i<=n;i++){
                if(x[i]<Min){
                    Min = x[i];
                    p = i;
                }
            }
            if(Min*2>Min_) break;
            ans++;m-=Min;
            swap(x[p],y[p]);
        }
        ans+=m/Min_*2;
        m%=Min_;
        while(m>0){
            Min = 2e9;int p=-1;
            for(int i=1;i<=n;i++){
                if(x[i]<Min){
                    Min = x[i];
                    p = i;
                }
            }
            ans++;m-=Min;
            swap(x[p],y[p]);
        }
        cout<<ans;
    }
    else cout<<m/(1ll*Min)*1ll;
    return 0;
}