#include<bits/stdc++.h>
#define M 5005
#define ll long long
using namespace std;
const ll mod=998244353;
int c,T,n,m,a[M];
ll ans;
vector<pair<int,int> >in;
inline ll qp(ll a,int b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b=b>>1;
    }
    return res%mod;
}
inline bool cmp(pair<int,int> x,pair<int,int> y){
    if(a[x.first]*y.second>a[y.first]*x.second) return true;
    if(a[x.first]*y.second==a[y.first]*x.second)
        if(a[x.first]>a[y.first]) return true;
        else if(a[x.first]==a[y.first]) return x.first<y.first;
    return false;
}
inline void dfs(int x,ll k){
    if(x==n){
        for(int i=1;i<=2;i++){
            in.push_back({x,i});
            if(m>=k+i){
                ans++;in.pop_back();
                continue;
            }
            ll res=m;
            vector<pair<int,int> >k=in;
            sort(k.begin(),k.end(),cmp);
            ll sum1=0,sum2=0;
            for(int i=0;i<n;i++){
                if(!res) break;
                if(res<k[i].second) sum2+=a[k[i].first];
                else sum1+=a[k[i].first],res-=k[i].second;
            }
            if(sum1>=sum2) ans=(ans+1)%mod;
            in.pop_back();
        }
        return ;
    }
    in.push_back({x,1});
    dfs(x+1,k+1);
    in.pop_back();
    in.push_back({x,2});
    dfs(x+1,k+2);
    in.pop_back();
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    // freopen("1.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        cin>>a[1];
        bool fg=1;
        for(int i=2;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1]) fg=0;
        }
        if(fg){
            cout<<qp(2,n)<<'\n';
            continue;
        }
        if(m==1){
            cout<<qp(2,n-1)<<'\n';
            continue;
        }
        if(m>=2*n-2){
            cout<<qp(2,n)<<'\n';
            continue;
        }
        sort(a+1,a+n+1);
        dfs(1,0);
        cout<<ans<<'\n';
    }
    return 0;
}