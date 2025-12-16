#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 10;
template<typename TY>
inline void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	s = x * f;
}
int n;
ll m,ans;
struct node{
	ll x,y,s;
}z[N];
void solve_A(){
	ll minn = 1e10;
	for(int i=1;i<=n;i++){
		minn = min(minn,z[i].x);
	}
	cout << m / minn;
}
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n); read(m);
	ll minn = 1e10,id = 0;
	bool flag = true;
	for(int i=1;i<=n;i++){
		read(z[i].x); read(z[i].y);
		if(z[i].x != z[i].y) flag = false;
		z[i].s = z[i].x + z[i].y;
		if(z[i].s < minn){
			minn = z[i].s;
			id = i;
		}
	}
	if(flag){
		solve_A();
		return 0;
	}
	vector<pair<ll,int> > slp; 
	for(int i=1;i<=n;i++){
		if(z[i].x < z[id].x){
			slp.push_back({z[i].x,i});
		}
	}
	sort(slp.begin(),slp.end());
	for(int i=0;i+1<(int)slp.size();i+=2){
		if(slp[i].fi + slp[i+1].fi >= minn) break;
		if(m - (slp[i].fi + slp[i + 1].fi) < 0) break;
		vis[slp[i].se] = vis[slp[i+1].se] = true;
		m -= (slp[i].fi + slp[i + 1].fi);
		ans += 2;
	}
	ll x = m / minn;
	m %= minn;
	ans += 2 * x;
	priority_queue<pair<ll,int>,vector<pair<ll,int> >,greater<pair<ll,int> > > Q;
	for(int i=1;i<=n;i++){
		if(vis[i]) Q.push({z[i].y,-i});
		else Q.push({z[i].x,i});
	}
	while(m && !Q.empty()){
		auto u = Q.top(); Q.pop();
		if(m - u.fi < 0) break;
		m -= u.fi; ans++;
		if(u.se < 0) Q.push({z[-u.se].x,-u.se});
		else Q.push({z[u.se].y,-u.se});
	}
	cout << ans;
	return 0;
}
