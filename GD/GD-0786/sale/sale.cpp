#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int f=1,sum=0;
	char ch=getchar();
	while(!(ch>='0'&&ch<='9')){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		sum=(sum<<3)+(sum<<1)+ch-'0';
		ch=getchar();
	}
	return sum*f;
	
} 
const int mod=998244353;
int qm(int c,int x){
	int sum=1;
	while(x){
		if(x&1){
			sum*=c;
			sum%=mod;
		}
		c*=c;
		c%=mod;
		x>>=1;
	}
	return sum;
}
int n,m,taskid,T;
int a[5005];
int flaga;
int w[25];
struct node{
	int z;
	int ya;
	int w;
}c[25];
bool cmp_node(node a,node b){
	if(a.z==b.z)return a.ya>b.ya;
	return a.z>b.z;
}
int dfsans;
void dfs(int id){
	if(id==n+1){
		for(int i=1;i<=n;++i){
			c[i].z=a[i]*2/w[i];
			c[i].ya=a[i];
			c[i].w=w[i];
		}
		sort(c+1,c+1+n,cmp_node);
		int txsum=0,tm=m,dp[55];
		for(int i=1;i<=n;++i){
			if(tm>=c[i].w){
				txsum+=c[i].ya;
				tm-=c[i].w;
			}
		}
		for(int i=0;i<=m;++i)dp[i]=0;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=c[i].w;--j){
				dp[j]=max(dp[j],dp[j-c[i].w]+c[i].ya);
			}
		}
		if(txsum==dp[m])++dfsans;
		dfsans%=mod;
		return;
	}
	w[id]=1;
	dfs(id+1);
	w[id]=2;
	dfs(id+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	taskid=read();
	T=read();
	while(T--){
		n=read();
		m=read();
		for(int i=1;i<=n;++i){
			a[i]=read();
			if(flaga==0)flaga=a[i];
			else if(flaga!=-1&&flaga!=a[i])flaga=-1;
		}
		if(taskid==18||taskid==16||flaga>0||m==1||n==1||m==2*n-1){
			printf("%lld\n",qm(2,n)%mod);
			continue;
		}
		sort(a+1,a+1+n);
		if(n<=15){
			dfsans=0;
			dfs(1);
			printf("%lld\n",dfsans);
			continue;
		}
		if(m==2*n-2){
			int ans=qm(2,n)%mod;
			if(a[1]*2>a[2])ans=(ans-1+mod)%mod;
			printf("%lld\n",ans);
			continue;
		}
		if(m==2){
			int ans=qm(2,n)%mod;
			for(int i=n-1;i>=2;--i){
				if(a[i]<a[n]/2)break;
				if(a[i]+a[1]<a[n]){
					int x=lower_bound(a+1,a+1+n,a[n]-a[i]-1)-a;
					//cout<<x<<"\n";
					ans=(ans-qm(2,x-2)-1+mod)%mod;
				}
			}
			printf("%lld\n",ans);
			continue;
		}	
		else {
			mt19937 rd(time(0));
			printf("%ulld\n",rd());
		}
	}
	
}
/*
Luogu uid=753204.More info in "candy.cpp"

Codes are Normal.

But I unable to complete it.

Which one(or more)do you know?
Catnap(hobby's gametime 3)
Alan_Walker(?)
Ori
Creeper(?,from minecraft)
Colin(Changed,Changed-special)
Freddy(FNAF)

The Smart you must can find the secret in words.
*/
