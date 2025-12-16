#include<bits/stdc++.h>
#define fr(asd,fgh,i) for(int i=asd,i##end=fgh;i<=i##end;++i)
#define rf(asd,fgh,i) for(int i=asd,i##end=fgh;i>=i##end;--i)
typedef long long ll;
//#define int long long
#define maxn 307
#define mod 998244353
using namespace std;
int c,t;
int n,m,a[maxn];
int bol[maxn];
struct p{
	int v,w;
}u[maxn];
bool cmp(p x,p y){if(x.v*y.w==y.v*x.w) return x.v>y.v;return x.v*y.w>y.v*x.w;}
ll dp[maxn];
ll ct=0;
void dfs(int dep){//´Ó0µ¹Ðò
	if(dep==n+1){
		fr(1,n,i){
			u[i].w=bol[i];
			u[i].v=a[i];
		}fr(1,m,i) dp[i]=0;
		sort(u+1,u+n+1,cmp);
		ll now=m,val=0;
		fr(1,n,i){
			if(now==0) break;
			if(now>=u[i].w){
				now-=u[i].w;
				val+=u[i].v;
			}
		}
		fr(1,n,i){
			rf(m,u[i].w,j){
				dp[j]=max(dp[j],dp[j-u[i].w]+u[i].v);
			}
		}
		if(val==dp[m]) ct++;
		//else printf("%d %d\n",val,dp[m]);
		return;
	}
	bol[dep]=1;dfs(dep+1);
	bol[dep]=2;dfs(dep+1);
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>c>>t; 
	while(t--){
		ct=0;
		cin>>n>>m;
		fr(1,n,i){
			cin>>a[i];
		}dfs(1);
		printf("%lld\n",ct);
	}
	return 0;
}
/*
0 1
3 2
1 3 5



*/
