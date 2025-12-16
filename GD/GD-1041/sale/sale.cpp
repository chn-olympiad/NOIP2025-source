#include<bits/stdc++.h>
#define int long long
using namespace std;

const int _=5005,mod=998244353;

int n,m,ans;
int a[_],vis[_],fact[_];

bool cmp(int x,int y){return x>y;}
int qpow(int a,int p=mod-2){
	int res=1;
	for(;p;p>>=1,a=a*a%mod)if(p&1)res=res*a%mod;
	return res;
}
int C(int n,int m){
	if(m>n||n<0||m<0)return 0;
	return fact[n]*qpow(fact[m])%mod*qpow(fact[n-m])%mod;
}
struct node{int x,y;}b[_];
int dp[_];
bool cmpnode(node x,node y){
	if(x.x/x.y==y.x/y.y)return x.x>y.y;
	return x.x/x.y>y.x/y.y;
}
void check(){
	for(int i=1;i<=n;i++)b[i]=(node){a[i],vis[i]};
	sort(b+1,b+n+1,cmpnode);
	int num=m,res=0;
	for(int i=1;i<=n;i++)if(num>=b[i].y){
		num-=b[i].y;
		res+=b[i].x;
	}
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)for(int j=m;j>=vis[i];j--)dp[j]=max(dp[j],dp[j-vis[i]]+a[i]);
	for(int i=m;i>=1;i--)if(res<dp[i]){
		++ans;
		return;
	}
}
void dfs(int x){
	if(x>n){
		check();
		return;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}
void solve1(){dfs(1);}
void solve2(){
	int i=1;
	for(int j=2;j<=n;j++)for(int k=j+1;k<=n;k++)if(a[i]>a[j]+a[k]&&a[j]*2>a[i]&&a[k]*2<=a[i])ans=(ans+qpow(2,n-k+1))%mod;
}
void solvea(){ans=0;}
void solveb(){
	for(int i=0;i<=min(n,m);i++){//i¸ö1 
		if((m-i)%2==0)continue;
		int num=(m-i)>>1;//Ñ¡Ôñnum¸ö2 
		for(int j=num+i+1;j<=n;j++){
//			while(a[j+1]==a[j])++j;
			ans=(ans+C(j-1,i-1))%mod;
		}
	}
}
void solve2n1(){ans=0;}
void solve2n2(){if(a[n]*2>a[n-1])ans=1;}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fact[0]=1;
	for(int i=1;i<=5000;i++)fact[i]=fact[i-1]*i%mod;
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(m==2)solve2();
		else if(c==18)solvea();
		else if(m==2*n-1)solve2n1();
		else if(m==2*n-2)solve2n2();
		else if(c==10||c==11||c==12||c==19||c==20)solveb();
		else solve1();
		cout<<((qpow(2,n)-ans)%mod+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
6

0 1
4 3
1 3 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302
23

*/
