#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,mod=998244353;
int ans=0,n,m,a[N];
int w[N],id[N],sum2;
bool v[N];
int fac[N];
bool cmp(int x,int y){return ((a[x]+0.0)/w[x])>((a[y]+0.0)/w[y]);}
void dfs2(int x){
	if(x==n+1){
		int p=0;
		for(int i=1;i<=n;i++)p+=v[i]*a[i];
		sum2=max(p,sum2);
		return;
	}
	v[x]=1;m-=w[x];
	if(m>=0)dfs2(x+1);
	v[x]=0;m+=w[x];
	dfs2(x+1);
}
bool check(){
	int sum1=0,mm1=m;
	for(int i=1;i<=n;i++)id[i]=i;
	sort(id+1,id+n+1,cmp);
	for(int i=1;i<=n&&mm1>0;i++)if(mm1>=w[id[i]])sum1+=a[id[i]],mm1-=w[id[i]];
	sum2=0;
	dfs2(1);
	return (sum2==sum1);
}
void dfs1(int x){
	if(x==n+1){
		if(check())ans++;
		return;
	}
	for(int i=1;i<=2;i++){
		w[x]=i;
		dfs1(x+1);
		w[x]=0;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;scanf("%lld%lld",&c,&t);
	memset(w,0,sizeof(w));
	memset(v,0,sizeof(v));
	fac[0]=1;
	for(int i=1;i<=50000;i++)fac[i]=(fac[i-1]*2)%mod;
	while(t--){
		scanf("%lld%lld",&n,&m);
		bool flag1=1,flag2=1;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++){
			if(a[i]<=500000000ll)flag2=0;
			if(i>=2&&a[i]!=a[i-1])flag1=0;
		}
		if(flag1||flag2){
			printf("%lld\n",fac[n]);
			continue;
		}
		ans=0;
		dfs1(1);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
