#include<bits/stdc++.h>
using namespace std;
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define int long long

const int N=1e4+5;
const int mod=998244353;

int w[N],n,m,ans,dp[N],a[N];

struct element{
	int a,w;
	double pri;
}ele[N];

bool cmp(element a,element b){
	if(a.pri==b.pri) return a.a>b.a;
	return a.pri>b.pri;
}

bool check(){
	FOR(i,1,n) {
		ele[i].w=w[i];ele[i].pri=a[i]/w[i];ele[i].a=a[i];
	}
	sort(ele+1,ele+1+n,cmp);
//	FOR(i,1,n) cout<<ele[i].w<<' '; 
//	cout<<'\n';
	int ans1=0,m1=m;
	FOR(i,1,n){
		if(m1-ele[i].w<0) continue;
		m1-=ele[i].w;
		ans1+=ele[i].a;
	}
	memset(dp,0,sizeof dp);
	
	FOR(i,1,n){
		ROF(j,m,ele[i].w){
			dp[j]=max(dp[j],dp[j-ele[i].w]+ele[i].a);
			//cout<<dp[j]<<' ';
		}
		//cout<<'\n';
	}
	//FOR(i,1,m) cout<<dp[i];
	//cout<<"\n";
	int ans2=0;
	FOR(i,0,m) ans2=max(dp[i],ans2);
	
	//cout<<ans1<<' '<<ans2<<'\n'; 
	if(ans1==ans2) return 1;
	else return 0;
}

void dfs(int now){
	if(now==n+1){
		if(check()) ans++;
		return;
	}
	FOR(i,1,2) {
		w[now]=i;
		dfs(now+1);
	}
	w[now]=0;
	return;
}

void solve(){
	ans=0;
	cin>>n>>m;
	FOR(i,1,n) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) solve();
}

/*
0 1
3 2
1 3 5


*/
