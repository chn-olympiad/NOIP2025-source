#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[100005],y[100005],s[100005],res,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}
	sort(y+1,y+1+n);
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+x[i];
	for(int i=0;i<=n;i++){
		res=i+(m-s[i])/y[1]*2;
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}
