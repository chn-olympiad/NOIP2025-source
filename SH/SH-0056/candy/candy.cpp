#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+9;
int n,m,x[N],y[N],s[N],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],s[i]=x[i]+y[i];
	sort(s+1,s+1+n);
	sort(x+1,x+1+n);
	ans=m/s[1]*2;
	for(int i=1;i<=n;i++){
		x[i]+=x[i-1];
		ans=max(ans,i+(m-x[i])/s[1]*2);
	}
	cout<<ans;
	return 0;
}

