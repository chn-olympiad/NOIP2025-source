#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
void recall(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
}
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
inline void write(long long x){
	if(x<0)putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int MAX=5011,MOD=998244353;
int n,m,a[MAX];
ll dp[MAX];
struct node{
	int a,w;
}f[MAX];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w)return x.a>y.a;
	return x.a*y.w>y.a*x.w;
}
bool cmp2(node x,node y){
	return x.a>y.a;
}
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	for(int S=0;S<(1<<n);S++){
		for(int i=1;i<=n;i++){
			f[i].a=a[i];
			f[i].w=(((S>>(i-1))&1)+1);
		}
		/*
		for(int i=1;i<=n;i++){
			printf("a=%d w=%d\n",f[i].a,f[i].w);
		}
		*/
		sort(f+1,f+n+1,cmp);
		int sum=0;
		ll tot=0;
		for(int i=1;i<=n;i++){
			if(sum+f[i].w<=m){
				sum+=f[i].w;
				tot+=f[i].a;	
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=f[i].w;j--){
				dp[j]=max(dp[j],dp[j-f[i].w]+f[i].a);
			}
		}
		if(tot!=dp[m]){
			printf("tot=%d sum=%d\n",tot,dp[m]);
			sort(f+1,f+n+1,cmp2);
			for(int i=1;i<=n;i++)printf("a=%d w=%d\n",f[i].a,f[i].w);
		}
		for(int i=m;i>=0;i--)dp[i]=0;
	}
}
signed main(){
	int c,t;
	c=read(),t=read();
	while(t--)solve();
	return 0;
}

