#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+5;
int x[maxn],y[maxn];
int n,m,mm;
int tmp,ans;
int c=1e18;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>x[i]>>y[i];
    for(int i=1;i<=n;++i) c=min(x[i]+y[i],c);
    
	sort(x+1,x+n+1);
    for(int i=0;i<=n;++i){
    	if(m<x[i]) break;
    	m-=x[i];
		ans=max(ans,i+(m/c)*2);
	}
    cout<<ans;
}