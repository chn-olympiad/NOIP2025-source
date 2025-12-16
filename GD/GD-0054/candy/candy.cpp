#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,inf=1e18;
int n,m,ans=0,p[N],res=inf;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin >>x>>y;
		res=min(res,x+y);
		p[i]=x;
	}
	sort(p+1,p+1+n);
	for(int i=0;i<=n;i++){
		m-=p[i];
		if(m<0)break;
		ans=max(ans,i+(m/res)*2);
	}
	cout <<ans;
	return 0;
}
