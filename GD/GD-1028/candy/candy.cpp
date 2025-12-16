#include<bits/stdc++.h>
using namespace std;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define int long long
#define ld long double
#define endl '\n'
#define inf 0x7f7f7f7f
#define pii pair<int,int>
#define fir first
#define sec second
#define lb(x) (x&-x)
const int N=1e5+1;
int n,m,sm,ans,nw,a[N],b[N],c=inf,d;
priority_queue<pii,vector<pii>,greater<pii> > q;

inline int solve(int m){
	while(!q.empty()) q.pop();
	for(int i = 1;i<=n;++i) q.push({a[i],i});
	int sum=0;
	while(m>=q.top().fir){
		pii it=q.top();q.pop();
		m-=it.fir,++sum;
		if(it.fir==a[it.sec]) q.push({b[it.sec],it.sec});
		else q.push({a[it.sec],it.sec});
	}
	return sum;
}

signed main(){
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	freop("candy");
//------------------------------------------
	cin >> n >> m;
	for(int i = 1;i<=n;++i){
		cin >> a[i] >> b[i];
		if(c>a[i]+b[i]) c=a[i]+b[i];
	}
	if(m/c<=1e6) ans=solve(m);
	sm=m/c<<1,m-=m/c*c;
	for(int i = 0;i<=min(sm,10ll);++i)
		ans=max(ans,sm-i+solve(m+(i>>1)*c+(i&1)*d));
	cout << ans << endl;
	return 0;
} 
