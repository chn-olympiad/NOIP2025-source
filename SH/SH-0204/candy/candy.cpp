#include <bits/stdc++.h>
#define endl '\n'
typedef long long ll;
using namespace std;
constexpr int N=1e5+10;
ll n,m,ans,p[N],flag,mn=1e18,x[N],y[N],mx,flag1,flag2,mn1=1e18,mn2=1e18;
bool check;

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr); 
	cin>>n>>m;
	priority_queue<ll,vector<ll>,greater<ll>> pq;
	for(int i=1;i<=n;i++) {
		cin>>x[i]>>y[i];
		p[i]=x[i]+y[i];
		if(p[i]<mn) {
			mn=p[i];
			flag=i;
		}
		if(x[i]<mn1) flag1=i, mn1=x[i];
		if(y[i]<mn2) flag2=i, mn2=y[i];
	}
	if(flag1==flag2) {
		mn=x[flag1]+y[flag2];
		ans=(m/mn)*2;
		m-=ans/2*mn;
		if(m>=x[flag1]) {
			cout<<ans+1<<endl;
			return 0;
		} 
		else {
			cout<<ans<<endl;
			return 0;
		}
	}
	for(int i=1;i<=n;i++) {
		if(i!=flag) pq.push(x[i]);
	}
	ans=(m/mn)*2;
	m-=ans/2*mn;
	mx=max(x[flag],y[flag]);
	check=1;
	while(pq.top()<=mx&&!pq.empty()) {
		ll tmp=pq.top();
		pq.pop();
		if(m-tmp>=0) {
			ans++;
			m-=tmp;
		}
		else {
			if(check) {
				if(tmp<y[flag]) {
					m+=y[flag];
					m-=tmp;
					check=0;
				}
			}
			else {
				if(tmp<x[flag]) {
					m+=x[flag];
					m-=tmp;
					check=1;
				}
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}
