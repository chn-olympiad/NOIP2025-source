#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
struct shu{
    long double now;
    ll back1,i;
    bool operator<(const shu &o)const{
        if(now!=o.now){
            return now>o.now;
        }
        if(back1!=o.back1){
            return back1>o.back1;
        }
        return i<o.i;
    }
};
ll c,t,n,m,a[5005],tag1[5005],dp[10005];
shu new1[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ll flag=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[1]){
                flag=0;
            }
        }
        if(flag==1){
            ll allans=1;
            for(int i=1;i<=n;i++){
                allans*=2;
                allans%=MOD;
            }
            cout<<allans%MOD<<endl;
            continue;
        }
        ll allans=0;
        for(int o=0;o<(1<<n);o++){
            for(int i=1;i<=n;i++){
                tag1[i]=(o>>i-1)&1;
                if(tag1[i]==0){
                    new1[i]={(a[i]*1.0),a[i],i};
                }else{
                    new1[i]={(a[i]/2.0),a[i],i};
                }
            }
            sort(new1+1,new1+n+1);
            for(int i=1;i<=2*n;i++){
                dp[i]=0;
            }
            ll nowans=0;
            for(int i=1;i<=n;i++){
                for(int j=m;j>=(new1[i].now!=new1[i].back1?2:1);j--){
                    dp[j]=max(dp[j],dp[j-(new1[i].now!=new1[i].back1?2:1)]+new1[i].back1);
                    nowans=max(nowans,dp[j]);
                }
            }
            ll newm=m,newans=0;
            for(int i=1;i<=n;i++){
                if(newm>=(new1[i].now!=new1[i].back1?2:1)){
                    newm-=(new1[i].now!=new1[i].back1?2:1);
                        newans+=new1[i].back1;
                }
            }
            if(nowans==newans){
                allans++;
                allans%=MOD;
            }
        }
        cout<<allans%MOD<<endl;
    }
    return 0;
}
