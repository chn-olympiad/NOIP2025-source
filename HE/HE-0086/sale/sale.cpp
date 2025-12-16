#include<bits/stdc++.h>
#define LL long long
using namespace std;

LL c,T,n,m,mod=998244353;
LL maxn=0,maxans=0;
const int N=5e4+5,M=5e6+5;
LL dp[M];
struct node{
	LL yj,id,w;
	double xjb;
}a[N];

bool cmp(node x,node y){
	if(x.xjb!=y.xjb) return x.xjb>y.xjb;
	else if(x.yj!=y.yj) return x.yj>y.yj;
	return x.id<y.id;
}

bool cmpp(node x,node y){
	return x.id<y.id;
}

void dfs(int x){
	if(x>n){
		memset(dp,-0x7f,sizeof(dp));
		dp[0]=0;
		LL ans=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i].w;j--){
				if(dp[j-a[i].w]==-1) continue;
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].yj);
				ans=max(ans,dp[j]);
			}
		}
//		cout<<ans<<endl;正常情况下最大答案 

		sort(a+1,a+1+n,cmp);
		LL s=m,sum=0;
		for(int i=1;i<=n;i++){
			if(s>=a[i].w){
				s-=a[i].w;
				sum+=a[i].yj;
//				cout<<i<<" ";
			}
		}
		sort(a+1,a+1+n,cmpp);
		if(sum>=ans) maxans++;
//		cout<<ans<<" "<<sum<<endl;
		
		return;
	}
	
	a[x].w=1;
	a[x].xjb=1.0*a[x].yj;
	dfs(x+1);
	
	a[x].w=2;
	a[x].xjb=1.0*a[x].yj/2;
	dfs(x+1);
}
			
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool ff=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].yj;
			a[i].id=(long long)i;
			if(i!=1&&a[i].yj!=a[i-1].yj) ff=1;
		}
		if(!ff){
			LL ans=1;
			for(int i=1;i<n;i++){
				ans*=n;
				ans%=mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		maxn=maxans=0;
		dfs(1);
		cout<<maxans<<"\n";
	}
	
	return 0;
} 
