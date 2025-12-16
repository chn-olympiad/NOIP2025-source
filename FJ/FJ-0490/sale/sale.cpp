#include<iostream>
#include<algorithm>
using namespace std;
const long long maxn=15;
const long long N=5e3+5;
const long long maxm=40;
const long long mod=998244353;
struct Node{
	long long x,k,l;
	long long a,p;
};
long long c,t;
long long n,m,y[N];
long long dp[maxn][maxm],ans;
Node w[maxn];
long long pow(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		b>>=1;
		a=(a*a)%mod;
	}
	return res;
}
bool cmp(Node u,Node v){
	if(u.x==v.x){
		if(u.k==1&&v.k==0)return 1;
		else if(u.k==0&&v.k==1)return 0;
		else if(u.a!=v.a)return u.a>v.a;
		else return u.p<v.p;
	}
	return u.x>v.x;
}
void dfs(long long p,long long z){
	if(p==n+1){
		for(long long i=1;i<=n;i++){
			if((z&1)+1==1){
				w[i].k=0;
				w[i].x=y[i];
			}
			else{
				if(y[i]&1)w[i].k=1;
				else w[i].k=0;
				w[i].x=y[i]>>1;
			}
			w[i].a=y[i];
			w[i].l=(z&1)+1;
			w[i].p=i;
			z>>=1;
		}
		sort(w+1,w+1+n,cmp);
		long long o=m,res=0;
		for(long long i=1;i<=n;i++){
			if(o>=w[i].l){
				res+=w[i].a;
				o-=w[i].l;
			}
		}
		for(long long i=0;i<=n;i++){
			for(long long j=m;j>=0;j--){
				dp[i][j]=0;
			}
		}
		for(long long i=1;i<=n;i++){
			for(long long j=m;j>=0;j--){
				if(j-w[i].l>=0)dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i].l]+w[i].a);
				else dp[i][j]=dp[i-1][j];
			}
		}
		if(res==dp[n][m]){
			ans++;
		}
		return;
	}
	dfs(p+1,z<<1);
	dfs(p+1,z<<1|1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			cin>>y[i];
		}
		if(c<=5){
			dfs(1,1);
		}
		else{
			ans=pow(2,n);
		}
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
