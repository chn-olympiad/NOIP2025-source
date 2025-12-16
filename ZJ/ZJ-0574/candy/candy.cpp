#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e6+10;
struct node{
	int w,val;
}a[N];
int dp[N],xx[N],yy[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,x,y,tot=0,f=0,cnt=1e18,res=1e18,k=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>xx[i]>>yy[i];
		cnt=min(xx[i],cnt);
		res=min(xx[i]+yy[i],res);
		if(xx[i]<yy[i])k=1;
		if(xx[i]!=yy[i])f=1;
	}
	if(!f){
		cout<<m/cnt;
		return 0;
	}
	if(!k){
		int ans=0;
		ans+=m/res*2;
		m%=res;
		sort(xx+1,xx+n+1);
		for(int i=1;i<=n;i++){
			if(m<xx[i])break;
			m-=xx[i];
			ans++;
		}
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++){
		x=xx[i],y=yy[i];
		int up=0,now=0;
		while(up<=m){
			up+=x;
			if(up>m)break;
			a[++tot].w=up,a[tot].val=++now;
			up+=y;
			if(up>m)break;
			a[++tot].w=up,a[tot].val=++now;
		}
	}
	for(int i=1;i<=tot;i++){
		for(int j=m;j>=a[i].w;j--){
			dp[j]=max(dp[j],dp[j-a[i].w]+a[i].val);
		}
	}
	cout<<dp[m];
}
