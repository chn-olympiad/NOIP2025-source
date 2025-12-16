#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,x[N],y[N],f[N],ans;
ll num(ll w){return w/y[1];}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],y[i]+=x[i];
	sort(x+1,x+1+n);sort(y+1,y+1+n);
	for(int i=1;i<=n;i++) f[i]=f[i-1]+x[i];
	for(ll i=0;i<=n;i++) if(f[i]<=m) ans=max(ans,i+max(num(m-f[i]),0ll)*2);
	return cout<<ans,0;
}

