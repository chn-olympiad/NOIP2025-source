#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(ll i=a;i<=b;i++)
#define ll long long
const int mod=998244353;
ll r(){
	ll x=0;char c;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
	return x;
}
const int maxn=8e3+3;
int ne[maxn],to[maxn],head[maxn],ct;
int ru[maxn];
void add(int x,int y){
	ne[++ct]=head[x];
	to[ct]=y;
	head[x]=ct;
	ru[x]++;
}
ll p[maxn],c[maxn];
void dfs(int s){
	ll tmp=0;
	if(ru[s]==0)return ;
	for(int i=head[s];i;i=ne[i]){
		dfs(to[i]);
		tmp=max(tmp,c[to[i]]+1);
	}
	c[s]=tmp;
}
ll ans=0;
ll dp[maxn];
void d2(int s){
	ll tp=0;
	for(int i=head[s];i;i=ne[i]){
		for(int j=head[s];j;j=ne[j]){
			if(j==i)continue;
			tp=max(c[to[j]],tp);
		}
		dp[s]+=tp+1;
	}
	for(int i=head[s];i;i=ne[i]){
		d2(to[i]);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	t=r();
	while(t--){
		memset(dp,0,sizeof(dp));
		memset(c,0,sizeof(c));memset(p,0,sizeof(p));
		int n=r(),m=r();
		if(n==1){
			cout<<1<<endl;continue;
		}
		if(m==1){
			cout<<n<<endl;continue;
		}
		rep(i,2,n){
			int u=r();
			add(u,i);
		}
		rep(i,2,n)if(ru[i]==0)p[i]=1,c[i]=0;
		dfs(1);
		ll sum=0;
		rep(i,1,n)sum+=dp[i];
		printf("%lld\n",sum);
	}
}
