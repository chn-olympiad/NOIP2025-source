#include<bits/stdc++.h>
#define ll long long
#define maxn int(2e5+5)
using namespace std;
ll n, m, ans;
ll Buy2[maxn], Buy1[maxn];
ll pre[maxn];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll x, y;
	for(int i = 1; i <= n; i++) {
		cin>>x>>y;
		Buy2[i]=x+y;
		Buy1[i]=x;
	}
	sort(Buy1+1, Buy1+n+1);
	sort(Buy2+1, Buy2+n+1);
	
	for(int i = 1; i <= n; i++) pre[i]=pre[i-1]+Buy1[i];
	ans=(m/Buy2[1])*2;
	for(int i = 1; i <= n; i++) {
		if(pre[i]>m) break;
		ans=max(ans, i+((m-pre[i])/Buy2[1])*2);
	}
	cout<<ans<<endl;
//	ll now=0;
//	cout<<Buy2[0]<<endl;
//	while(now+1<Buy1.size() && Buy1[now]+Buy1[now+1]<=Buy2[0]) {
//		m=m-Buy1[now]-Buy1[now+1];
//		cout<<Buy1[now]<<' '<<Buy1[now+1]<<endl;
//		now+=2;
//		ans+=2;
//	}
//	cout<<Buy1[now]<<' '<<Buy1[now+1]<<endl;
//	ll t=(m/Buy2[0]);
//	t*=2;
//	ans+=t;
//	m%=Buy2[0];
//	while(now<Buy1.size() && m>=Buy1[now]) {
//		cout<<Buy1[now]<<endl;
//		m-=Buy1[now];
//		now++;
//		ans++;
//	}
//	cout<<ans<<endl;
	return 0;
}
