#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,ans,x[N],y[N],p[N];
bool cmp(int a,int b){return x[a]<x[b];}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=1e18;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
		p[i]=i;
	}
	sort(p+1,p+n+1,cmp);
	for(int i=0,now=0;i<=n;i++){
		now+=x[p[i]];
		if(now>m)break;
		ans=max(ans,i+(m-now)/mn*2);
	}
	cout<<ans<<'\n';
	return 0;
}
//10min AC

