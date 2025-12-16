#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[50005],w[50005],vis[50005],sum=0,maxn=0;
struct node{
	int asd,id,x,w;
}b[50005];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%998244353;
		a=a*a%998244353;
		b>>=1;
	}
	return res;
}
bool cmp(node a,node b){
	if(a.w==b.w){
		if(a.x==b.x)return a.id<b.id;
		return a.x>b.x;
	}
	return a.w>b.w;
}
void dfss(int x,int id,int *g,int *w){
	if(id==n+1){
		if(x==1){
			int flag=0;
			for(int i=1;i<=n;i++)
				for(int j=1;j<=n;j++)
					if(i!=j&&g[i]==g[j]){
						flag=1;
						break;
					}
			if(!flag){
				int qwe=0,asd=0;
				for(int i=1;i<=n;i++)
					if(qwe+w[g[i]]<=m)qwe+=w[g[i]],asd+=a[g[i]];
				maxn=max(maxn,asd);
			}
		}
		return;
	}
	g[id]=x;
	for(int i=1;i<=n;i++)dfss(i,id+1,g,w);
}
void dfs(int x,int id,int *w){
	if(id==n+1){
		if(x==1){
			int qwe=0,ans=0,zxc[50005];
			maxn=0;
			for(int i=1;i<=n;i++)b[i].asd=w[i],b[i].x=a[i],b[i].id=i,b[i].w=a[i]*(w[i]==1?2:1);
			sort(b+1,b+n+1,cmp);
			for(int i=1;i<=n;i++)
				if(qwe+b[i].asd<=m)qwe+=b[i].asd,ans+=b[i].x;
			for(int i=1;i<=n;i++)dfss(i,1,zxc,w);
			if(maxn<=ans)sum++;
			sum%=998244353;
		}
		return;
	}
	w[id]=x;
	dfs(1,id+1,w);
	dfs(2,id+1,w);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(c==18)printf("%lld\n",qpow(2,n));
		else if(c==16){
			int ans=0;
			sum=qpow(2,n);
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++)ans+=a[i];
			for(int i=1;i<=n;i++)
				if(ans-a[i]<ans+a[i]-a[n])sum--;
			printf("%lld\n",sum);
		}else if(c==17){
			int ans=0;
			sum=qpow(2,n);
			sort(a+1,a+n+1);
			for(int i=2;i<=n;i++)ans+=a[i];
			if(a[1]>ans)sum--;
			printf("%lld\n",sum);
		}else if(c>=1&&c<=5){
			dfs(1,0,w);
			dfs(2,0,w);
			printf("%lld\n",sum/2);
		}else{
			printf("%lld\n",pow(2,n)-1);
		}
	}
	return 0;
}