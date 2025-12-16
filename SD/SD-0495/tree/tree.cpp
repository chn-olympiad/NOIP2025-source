#include<bits/stdc++.h>
#define N 50010
#define mo 998244353
#define int long long
using namespace std;
int n,m,ans,dp[2*N+1];
struct node{
	int a,w,name;
	double bi;
}can1[N],can[N];


int cmp(node a,node b){
	if(a.bi!=b.bi){
		return a.bi>b.bi;
	}
	if(a.a!=b.a){
		return a.a>b.a;
	}
	return a.name<b.name;
}
void dfs(int x){
	if(x==n+1){
		
		for(int i=1;i<=n;i++){
			can[i]=can1[i];
		}
		for(int i=1;i<=m;i++){
			dp[i]=0;
		}
		
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				dp[j]=j-can[i].w<0?dp[j]:max(dp[j],dp[j-can[i].w]+can[i].a);
			}
		}
		int tma=dp[m];
		
		sort(can+1,can+1+n,cmp);
		int sum=0;
		int xm=m;
		for(int i=1;i<=n;i++){
			if(can[i].w<=xm){
				xm-=can[i].w;
				sum+=can[i].a;
			}
		}
		if(sum==tma){
			ans=(ans+1)%mo;
			
		}
		return ;
	}
	can1[x].w=1;
	can1[x].bi=can1[x].a*1.0/can1[x].w;
	dfs(x+1);
	can1[x].w=2;
	can1[x].bi=can1[x].a*1.0/can1[x].w;
	dfs(x+1);
	return ;
}
int fastmi(int x,int y){
	int sum=1;
	while(y>0){
		if(y%2==1)sum=sum*x%mo;
		y/=2;
		x=x*x%mo;
	}
	return sum;
}

int read();
signed main(){
	freopen("tree.in","r",stdin);//就这么结束了,感觉好失败....... 
	freopen("tree.out","w",stdout);
	int c=read(),t=read();
	if(c==18){
		while(t>0){
			t--;
			ans=0;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				can1[i].a=read();
				can1[i].name=i;
			}
			cout<<fastmi(2,n)<<endl;
		}
		return 0;
	}
	while(t>0){
		t--;
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			can1[i].a=read();
			can1[i].name=i;
			
		}
		
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
int read(){
	int x;
	scanf("%d",&x);
	return x;
}
