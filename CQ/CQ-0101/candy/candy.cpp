/*
 
8:39
过了 

*/
#include<bits/stdc++.h>
#define int long long
#define maxm 500005
#define maxn 1005
#define msk cerr
#define mod 1000000007
#define inf 0x3f3f3f3f3f3f
using namespace std;
namespace Sasuke{
	int cas,T,n,m,N,ans;
	int a[maxm],vis[maxm],mn=inf;
	signed main(){
		ios::sync_with_stdio(0);
		cin.tie(0);cout.tie(0);
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			int x,y;cin>>x>>y;
			a[i]=x;mn=min(mn,x+y);
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			if(a[i]*2>mn)break;
			if(m>=a[i])m-=a[i],ans++,vis[i]=1;
		}
		ans+=2*(m/mn);
		m=m-(m/mn)*mn;//还剩m元
		int fl=0;
		for(int i=1;i<=n;i++){
			if(vis[i]&&m+a[i]>=mn)fl=1;
		}
		ans+=fl;
		cout<<ans;
		return 0; 
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	Sasuke::main(); 
	return 0; 
}
