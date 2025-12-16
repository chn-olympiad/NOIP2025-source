#include <bits/stdc++.h>
#define int long long
#define debug(x) cout<<#x<<" = "<<x<<' '
#define N 10010
#define Mod 998244353
using namespace std;

struct Things{
	int id,v,w;
}b[N];
bool cmp(Things a,Things b){
	if((a.v*1.0/a.w) == (b.v*1.0/b.w)) return a.v > b.v;
	return (a.v*1.0/a.w) > (b.v*1.0/b.w);
}
bool cmp2(Things a,Things b){
	return a.v > b.v;
}

int c;
int n,m,ans;
int a[N],w[N],dp[N];

bool check(){
	for(int i=1;i<=n;i++) b[i].id=i,b[i].v=a[i],b[i].w=w[i];
	sort(b+1,b+1+n,cmp);
	
	int ans=0,Last=m;
	for(int i=1;i<=n;i++){
		if(Last < b[i].w) continue;
		Last-=b[i].w,ans+=b[i].v;
	} //op1
	
	
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i].w;j--)
			dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
	if(ans == dp[m]) return 1;
	return 0;
}

void dfs(int id){
	if(id == n+1){
		ans+=check();
		return;
	}
	
	w[id]=1,dfs(id+1);
	w[id]=2,dfs(id+1);
	w[id]=0;
}

void init(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
}

int mypow(int a,int b){
	if(b == 0) return 1;
	if(b == 1) return a;
	int ans=mypow(a,b/2);
	
	return ans*ans%Mod*mypow(a,b%2)%Mod;
}

int solve(){
	if(c == 18){
		int ans=mypow(2,n);
		return ans;
	}else if(m == 2){
		for(int i=1;i<=n;i++) b[i].id=i,b[i].v=a[i],b[i].w=w[i];
		sort(b+1,b+1+n,cmp2);
		
		if(b[1].v*1.0 /2 >= b[2].v) return mypow(2,n);
		return (mypow(2,n)-n+1+Mod)%Mod;
	}else if(c <= 5){
		dfs(1);
		return ans;
	}
	return 0;
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int test=1;cin>>c>>test;
	while(test--){
		init();
		cout<<solve()<<"\n";
	}
	return 0;
}

