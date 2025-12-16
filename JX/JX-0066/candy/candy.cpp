#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,x[N],y,mind,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();
	cout.tie();
	cin>>n>>m;
	mind=(int)1e18+10;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y;
		mind=min(x[i]+y,mind);
	}
	sort(x+1,x+n+1);
	int i;
	for(i=1;i<=n && 2*x[i]<=mind && m-x[i]>=0;++i){
		m-=x[i];
		++ans;
	}
	int t=m/mind;
	m%=mind;
	ans+=2*t;
	if(m+x[i-1]>=mind) ++ans;
	else if(x[i]<=m) ++ans;
	cout<<ans;
	return 0;
}
