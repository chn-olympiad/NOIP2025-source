#include <bits/stdc++.h>
#define fi first;
#define se second;
using namespace std;
typedef long long ll;
const int mn = 1e5+10;
const ll maxi = 1e18;
ll n,m,ans=0,ma = 0;
ll tot[mn];
vector<pair<ll,ll> > p;

int sear(){
	int pos = 0;
	for(int i = 0 ; i < p.size();i++){
		int x = p[i].fi;
		int y = p[i].se;
		tot[i] = x + y;
		if(tot[i] < tot[pos]){
			pos = i;
		}
	}
	return pos;
}

void dfs(int pos,int lo,ll mi,int mp,ll maa){
	if(lo < 0){
		return ;
	}
	ma = max(ma,maa);	
	ll x = p[pos].fi;
	ll y = p[pos].se; 
	if(mi < x){
		ll mf = p[mp].fi;
		dfs(pos,lo-mi-mf,mi,mp,maa+1);
		if(lo - x >= 0){
			dfs(pos+1,lo-mi-x,maxi,mp,maa+1);
		}
	}
	if(lo - x >= 0){
		dfs(pos+1,lo,mi,mp,maa);
		int nmi = min(mi,y);
		if(mi > y){
			mp = pos;
		}
		dfs(pos+1,lo-x,nmi,mp,maa+1);
	}	
	return;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	
	for(int i = 1 ; i <= n ; i++){
		int x,y;
		cin >> x >> y;
		p.push_back({x,y});
	}
	sort(p.begin(),p.end());
	
	int pos = sear();
	ll lo = m % tot[pos];
	ans += (m/tot[pos])*2; 
	if(lo > 0) dfs(0,lo,maxi,0,0);
	ans += ma;
	cout << ans << "\n";
	
	return 0;
}
