#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[114514],y[114514],dou,t,ans;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	dou=1e11;
	for(int i=1;i<=n;i++) {//input
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<dou) {
			t=x[i];
			dou=x[i]+y[i];//the min double candy
		}
	}
	sort(x+1,x+n+1);
	int cnt=0;
	while(x[++cnt]<=dou/2 and cnt<=n) {//add single candy
		m-=x[cnt];
		if(m<0) {
			m+=x[cnt];
			break;
		}
		ans++;
	}
	ans+=(m/dou)*2;//add the double candy
	m-=(m/dou)*dou;
	for(int i=cnt;i<=n;i++) {//add the single
		m-=x[i];
		if(m<0) {
			cnt=i;
			m+=x[i];
			break;
		}
		ans++;
	}
	for(int i=1;i<cnt;i++) {//single to double
		if(m+x[i]>=dou) {
			m+=x[i];
			m-=dou;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}