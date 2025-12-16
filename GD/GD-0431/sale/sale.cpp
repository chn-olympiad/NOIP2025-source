#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
 
int n, m;
ll ans, cnt, len=0;
int d[5010];
bool v[5010];

const int mod=998244353;

struct candy{
	int a, w, id;
	double aw;
}b[5010], bb[5010];

bool cmp(candy x, candy y){
	if(x.aw==y.aw && x.a==y.a){
		return x.id<y.id;
	}
	if(x.aw==y.aw){
		return x.a>y.a;
	}
	return x.aw>y.aw;
}

void dfss(int k){
	if(k==n+1){
		int mm=m;
		ll sum=0;
		for(int i=1; i<=n; i++){
			if(mm>=bb[d[i]].w){
				mm-=bb[d[i]].w;
				sum+=bb[d[i]].a;
			}
		}
		len=max(len, sum);
		return ;
	}
	for(int i=1; i<=n; i++){
		if(!v[i]){
			d[k]=i;
			v[i]=true;
			dfss(k+1);
			v[i]=false;
		}
	}
}

void dfs(int k){
	if(k==n+1){
		for(int i=1; i<=n; i++){
			bb[i]=b[i];
			bb[i].aw=1.0*bb[i].a/bb[i].w;
		}
		sort(bb+1, bb+n+1, cmp);
		ll sum=0;
		int mm=m;
		for(int i=1; i<=n; i++){
			if(mm>=bb[i].w){
				sum+=bb[i].a;
				mm-=bb[i].w;
			}
		}
		len=0;
		for(int i=1; i<=n; i++){
			v[i]=false;
		}
		dfss(1);
		if(len<=sum) ans++;
		return ;
	}
	b[k].w=1;
	dfs(k+1);
	b[k].w=2;
	dfs(k+1);
}

ll pow(ll x, ll y){
	ll ans=1;
	while(y){
		if(y&1){
			ans=(ans*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return ans;
}

int main(){
	
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--){
		ans=cnt=0;
		cin >> n >> m;
		for(int i=1; i<=n; i++){
			cin >> b[i].a;
			b[i].id=i;
		}
		if(c==18){
			cout << pow(2, n) << '\n';
			continue ;
		}
		if(m==2*n-1){
			cout << pow(2, n) << '\n';
			continue ;
		}
		if(m==2*n-2){
			ans=pow(2, n);
			for(int i=1; i<=n; i++){
				b[i].aw=b[i].a;
			}
			sort(b+1, b+n+1, cmp);
			if(b[n].a*2>b[n-1].a && b[n].a!=b[n-1].a){
				ans--;
			}
			cout << ans << '\n';
			continue;
		}
		dfs(1);
		cout << ans << '\n';
	}
	
	return 0;
}
