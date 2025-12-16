#include<bits/stdc++.h>
#define int long long
#define N 100005
#define pii pair<int,int>
#define x first
#define y second
#define inf 2e18
using namespace std;
int T=1,n,m;
pii a[N];
void solve(int cs){
	if(!cs)return;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1);
	int res=0;
	int mn=inf;
	for(int i=1;i<=n;i++){
		mn=min(mn,a[i].x+a[i].y);
	}
	res=m/mn*2;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		res=max(res,(m-sum)/mn*2+i);
	}
	cout<<res<<'\n';
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	cin>>T;
	for(int cs=1;cs<=T;cs++){
		solve(cs);
	}
//	cerr<<clock()*1.0/CLOCKS_PER_SEC<<'\n';
	return 0;
}
