#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define PII pair<ll,ll>
#define x first
#define y second
const ll N=1e5+10;
ll a[N],b[N];
ll ans;
ll f[N];
struct node{
	int s,id;
}c[N];
inline bool cmp(node a,node b){
	return a.s<b.s;
}
priority_queue<ll,vector<ll>,greater<ll> >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll n,m;
	cin>>n>>m;
	ll cnt=0;
	for (ll i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if (a[i]==b[i]) cnt++;
		c[i].s=a[i]+b[i];
		c[i].id=i;
	}
	if (cnt==n){
		sort(a+1,a+n+1);
		ans=m/a[1];
		cout<<ans<<'\n';
		return 0;
	}
	sort(c+1,c+n+1,cmp);
	ll idc=c[1].id;
	f[idc]=1;
	ans=2*(m/c[1].s);
	m=m-(m/c[1].s*c[1].s);
	for (ll i=1;i<=n;i++){
		if (idc==i) continue;
		q.push(a[i]);
	}
	while (1){
		while (!q.empty() && m>=q.top()){
			m-=q.top();
			ans++;
			q.pop();
		}
		if (q.empty()) break;
		if (f[idc]==1){
			if (b[idc]>q.top()){
				m+=b[idc]-q.top();
				f[idc]^=1;
				q.pop();
			}
			else break;
		}
		else {
			if (a[idc]>q.top()){
				m+=a[idc]-q.top();
				f[idc]^=1;
				q.pop();
			}
			else break;
		}
	}
	cout<<ans<<'\n';
	return 0;
}