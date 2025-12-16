#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int P=998244353;
int C,T,n,m,a[105],f[105];
ll ans;

struct node{
	long double xj;
	int id;
}c[105];

bool cmp(node x,node y){
	return x.xj>y.xj;
	
}

void dfs(int k){
	if(k>n){
		memset(c,0,sizeof(c));
		for(int i=1;i<=n;i++){
			if(f[i]!=0) c[i].xj=a[i]*1.0/f[i]*1.0;
			c[i].id=i;
		}
		sort(c+1,c+n+1,cmp);
		ll m1=m,sum=0;
		for(int i=1;i<=n;i++){
			if(m1>=f[c[i].id]){
				m1-=f[c[i].id];
				sum=(sum+a[c[i].id]);
			}
		}
		ll dp[105]={};
		m1=m; 
		for(int i=1;i<=n;i++){
			for(int j=m1;j>=1;j--){
				if(j>=f[i]){
					dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
				}
			}
		}
		if(dp[m1]==sum){
			ans++;
		}
		
		return;
		
	}
	f[k]=1;
	dfs(k+1);
	f[k]=2;
	dfs(k+1);
	
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>C>>T;
	while(T--){
		memset(f,0,sizeof(f));
		memset(a,0,sizeof(a));
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}

		dfs(1);
		
		printf("%lld\n",ans);
	}
	
}
