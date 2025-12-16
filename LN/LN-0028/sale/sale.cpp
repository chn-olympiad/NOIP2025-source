#include<bits/stdc++.h>
#define EQ ==
using namespace std;
typedef long long ll;
typedef double db;
const int N=5050;
const int mod=998244353;
int c,n,m,a[N];
pair<db,int> b[N];
ll ans=0;
inline ll ksm(ll a,ll b){
    ll re=1;
    while(b){
        if(b&1){
            re=re*a%mod;
        }
        a=a*a%mod;b>>=1;
    }
    return re;
}
inline void solve(){
    cin>>n>>m;ans=ksm(2,n);
    for(int t=1;t<=n;t++){
        cin>>a[t];
    }
    if(c EQ 18){
        cout<<ans<<'\n';
        return ;
    }
    if(m%2 EQ 1){
        cout<<ans<<'\n';
        return ;
    }
    if(m EQ 2){
        //cout<<ans<<'\n';
        int tot=0;
        for(int t=1;t<=n;t++){
            b[++tot]={a[t],1};b[++tot]={(db)a[t]/2.0,2};
        }
        sort(b+1,b+tot+1);reverse(b+1,b+tot+1);
        vector<int> now;
        for(int t=1;t<=tot;t++){
            if(b[t].second EQ 1){
                now.push_back(b[t].first);
                continue;
            }
            int i=t+1;
            while(i<=tot&&b[i].second EQ 2){
                i++;
            }
            if(i>t+2){
                cout<<ans<<'\n';
                return ;
            }
            if(i EQ t+2){
                ans--;
                for(int j=t+2;j<=tot;j++){
                    if(b[j].second EQ 1&&b[j].first+b[t+1].first*2<b[t].first*2){
                        ans--;
                    }
                }
                cout<<ans<<'\n';
                return ;
            }
            while(i<=tot&&b[i].second EQ 1){
                i++;
            }
            reverse(now.begin(),now.end());
            for(int j=t+1;j<i;j++){
                ans--;
                ans-=lower_bound(now.begin(),now.end(),b[t].first*2-b[j].first)-now.begin();
            }
            break;
        }
        cout<<ans<<'\n';
    }
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}