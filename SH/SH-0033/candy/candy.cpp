#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100099;
int n,m,x[N],y,s,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	s=20000000009ll;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		s=min(s,x[i]+y);
	}
	sort(x+1,x+n+1);
	ans=m/s*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m<0) break;
		ans=max(ans,i+m/s*2);
	}
	cout<<ans;
	return 0;
}