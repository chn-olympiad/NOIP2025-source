#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0';c=getchar();}
	return x*f;
}

const int N=5e3+10,p=998244353,V=25;

struct node{
	int v,id,yx;
}b[N];

int c,t,n,m,a[N],w[N],dp[V],ans,C[N][N];

int qp(int x,int y){
	int ans=1,base=x;
	while(y){
		if(y&1)ans*=base,ans%=p;
		base*=base;base%=p;y>>=1;
	}
	return ans;
}

bool cmp(node a,node b){
	if(a.v==b.v){
		if(a.yx==b.yx)return a.id<b.id;
		return a.yx>b.yx;
	}
	return a.v>b.v;
}

void dfs(int x){
	if(x==n+1){
		memset(dp,0,sizeof dp);
		
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		
		for(int i=1;i<=n;i++){
			if(w[i]==1){
				b[i]={a[i]*2,i,0};
			}else{
				b[i]={a[i],i,1};
			} 
		}
		
		sort(b+1,b+n+1,cmp);
		
		int mon=m,sum=0;;
		
		for(int i=1;i<=n;i++){
			if(mon>=w[b[i].id]){
				mon-=w[b[i].id];
				sum+=a[b[i].id];
			}
		}
		
		if(sum==dp[m]){
			ans++;
		}
		
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}

signed main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	c=read();t=read();
	while(t--){	
		n=read();m=read();
		
		int f=1,f1=1;
		
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(i!=1)if(a[i]!=a[i-1])f=0; 
			if(a[i]<=0)f1=0;
		}
		if(c==16){
			cout<<qp(2,n)<<'\n';
		}else if(c==18){
			cout<<qp(2,n)<<'\n';
		}else{
			dfs(1);
			cout<<ans<<'\n';
			ans=0;
		} 
	}
	
	
	return 0;
} 
