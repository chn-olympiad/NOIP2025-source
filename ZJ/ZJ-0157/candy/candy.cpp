#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y[100005],b[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],y[i]=x[i]+y[i];
	sort(y+1,y+n+1);
	for(int i=1;i<=n;i++)b[i]=x[i];
	sort(b+1,b+n+1);
	int k=0,ans=m/y[1]*2;
	int r=1,res=0;
	for(r=1;r<=n;r++){
		k+=b[r],res+=1;
		if(k>m)break;
		ans=max(ans,res+(m-k)/y[1]*2);
//		cerr<<k<<' '<<m<<' '<<y[1]<<' '<<r<<' '<<res<<'\n';
	}
	ans=max(ans,res);
	cout<<ans;
}