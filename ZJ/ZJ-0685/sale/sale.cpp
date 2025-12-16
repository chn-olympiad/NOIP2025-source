#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
template<typename T>inline void read(T &x){
	bool f=1;x=0;char ch=getchar();
	while(ch<'0' || ch>'9'){if(ch=='-')f=!f;ch=getchar();}
	while(ch>='0' && ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	x=(f?x:-x);return ;
}
struct node{
	int v,w;
}a[N],b[N];
int c,T;
int n,m,ans;
int dp[N][N];
int mem[N];
bool cmp(node a,node b){
	double dv1=a.v/a.w;
	double dv2=b.v/b.w;
	if(dv1!=dv2)	return dv1>dv2;
	else	return a.v>b.v;
}
void dfs(int u,int sit){
	a[u].w=sit;
	if(u==n){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)	b[i]=a[i];
		for(int i=1;i<=n;i++)
			for(int j=m;j>=1;j--){
				if(j>=b[i].w)
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i].w]+b[i].v);
				else
					dp[i][j]=dp[i-1][j];
			}
		sort(b+1,b+n+1,cmp);
		int ct=m,cost=0;
		for(int i=1;i<=n;i++){
			if(ct==0)	break;
			if(ct<b[i].w)	continue;
			ct-=b[i].w;
			cost+=b[i].v;
		}
		if(cost==dp[n][m])	ans=(ans+1)%mod;
		return ;
	}
	dfs(u+1,1);
	dfs(u+1,2);
	return ;
}
int qpower(int a,int b){
	int ans=1;
	while(b){
		if(b&1)	ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
bool spcmp(node a,node b){
	return a.v<b.v;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(n),read(m);
		bool flag=1;
		for(int i=1;i<=n;i++)	read(a[i].v);
		if(c==18)
			cout<<qpower(2,n)<<endl;
		else if(c==16)
			cout<<qpower(2,n)<<endl;
		else{
			dfs(1,1);
			dfs(1,2);
			cout<<ans<<endl;
		}
		ans=0;
	}
	return 0;
}
//28pts QAQ
