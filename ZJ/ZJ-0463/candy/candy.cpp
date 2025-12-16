#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 1e5+5;
int n;
ll m;
ll x[maxn],y[maxn];
ll mm,mx,my;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
		cin>>x[i]>>y[i];
	mm = x[1]+y[1];
	mx = x[1];
	my = y[1];
	for(int i = 2;i<=n;i++)
		if(mm>x[i]+y[i]){
			mm = x[i]+y[i];
			mx = x[i];
			my = y[i];
		}
	ll ans = 0;
	sort(x+1,x+n+1);
	int t;
	for(int i = 1;i<=n;i++)
		if(m-x[i]>=0 && x[i]<=mm/2){
			m-=x[i];
			ans++;
			t = i;
		}
	ans+=m/mm*2;
	m = m-m/mm*mm;
	if(m+x[t]>mm){
		m = m+x[t]-mm;
		ans++;
	}
	while(m>=min(x[t+1],max(mx,my))){
		if(x[t+1]<=max(mx,my)){
			m-=x[t+1];
			t++;
			ans++;
		}
		else{
			m-=max(mx,my);
			ans++;
		}
	}
	cout<<ans;
	return 0;
}