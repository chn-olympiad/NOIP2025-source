#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define db
#define fre
const ll maxn=8002,maxm=1e4+2;
vector<ll> f[6][maxn];
ll g[maxn],h[maxn],ans[maxn],n,m,z;
void r(ll n){
    h[n]=h[g[n]]+1;
    m=max(m,h[n]);
    for(int i=0;i<f[z][n].size();i++){
        r(f[z][n][i]);
    }
    return;
}
void r1(ll n){
    if(h[n]==m-1){
        for(int i=0;i<f[z][i].size();i++)
            ans[i]=i;
        ans[n]
        return;
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll a,b,c,s=0,t;
    cin>>t;
    for(z=1;z<=t;z++){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>g[i];
            f[z][g[i]].push_back(i);
            s+=g[i];
        }
        cout<<s<<endl;
    }
    return 0;
}