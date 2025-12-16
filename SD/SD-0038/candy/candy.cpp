#include<iostream>
#include<algorithm>
#include<cstdio>
#define ll long long
#define pll pair<ll,ll>
#define fr first
#define se second
using namespace std;

const int MAXN=1e5+10;

int n;
ll m,s[MAXN],ans,cost=1e18;
pll c[MAXN];

int main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>n>>m;for(int i=1;i<=n;i++){cin>>c[i].fr>>c[i].se,cost=min(cost,c[i].fr+c[i].se);}
    sort(c+1,c+n+1);for(int i=1;i<=n;i++) s[i]=s[i-1]+c[i].fr;
    for(int i=0;i<=n;i++) ans=max(ans,i+(m-s[i])/cost*2);
    cout<<ans<<endl;
    return 0;
}