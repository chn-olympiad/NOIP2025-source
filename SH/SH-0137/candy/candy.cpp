#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll N = 1e5+9;

ll n, m;
struct candy{
	ll x, y;
}cdy[N];

bool if_xy=1;
bool cmp(const candy&a, const candy&b){
	return a.x<b.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	
	cin>>n>>m;
	for(ll i=1; i<=n; i++) cin>>cdy[i].x>>cdy[i].y;
	for(ll i=1; i<=n; i++)
		if(cdy[i].x!=cdy[i].y) if_xy = 0;
	
	if(n==1){
		if(m>=cdy[1].x+cdy[1].y) cout<<2;
		else if(m>=cdy[1].x) cout<<1;
		else cout<<0;
		return 0;
	}
	if(if_xy){
		ll w = 1e18;
		for(ll i=1; i<=n; i++) w = min(w, cdy[i].x);
		cout<<m/w;
		return 0;
	}
	ll w = 1e18, ans=0;
	for(ll i=1; i<=n; i++) w = min(w, cdy[i].x+cdy[i].y);
	sort(cdy+1, cdy+n+1, cmp);
	
	ll i=1;
	while(i+1<=n&&w>cdy[i].x+cdy[i+1].x) m-=(cdy[i].x+cdy[i+1].x), i+=2, ans+=2;
	ll ii = i, mm = m, ans1 = ans;
	ans+=(m/w)*2; 
	m = m%w;
	
	for(; i<=n; i++)
		if(m>=cdy[i].x){
			ans++;
			m-=cdy[i].x;
		}
		
	i = ii, m = mm;
	if(i>1){
		i-=2;
		m+=cdy[i].x+cdy[i+1].x;
		ans1-=2;
		ans1+=(m/w)*2; 
		m = m%w;
	
		for(; i<=n; i++)
			if(m>=cdy[i].x){
				ans1++;
				m-=cdy[i].x;
			}
		ans = max(ans, ans1);
	}
	
	cout<<ans;
	
	return 0;
}
