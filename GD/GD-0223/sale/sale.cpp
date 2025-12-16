#include<bits/stdc++.h>
using namespace std;
const int N =1e6+10;
const int mod=998244353;
#define int long long 
struct node{
	double jud;
	int v,w;
}c1[N];
int ans,t,a[N],dp[N],c[N],n,m,C;
bool cmp(node x,node y){
	if(x.jud==y.jud)	return x.w>y.w;
	return x.jud>y.jud;
}
int Quickpow(int a,int b){
	int Ans=1,now=a;
	while(b>0){
		if(b&1)	Ans*=now,Ans%=mod;
		now*=now,now%=mod;
		b>>=1; 
	}
	return Ans;
}
void check(){
	
	for(int i=1;i<=n;i++)	c1[i].jud=c[i]/a[i],c1[i].w=c[i],c1[i].v=a[i];
	
	
	
	
	sort(c1+1,c1+n+1,cmp);
	
//	for(int i=1;i<=n;i++)	cout<<c1[i].w<<' '<<c1[i].v<<endl;
	
	
	int use=0,pre=0;
	for(int i=1;i<=n;i++){
		if(use+c1[i].v>m)	continue;
		
		use+=c1[i].v,pre+=c1[i].w;
	} 
	
//	cout<<pre<<endl;
	
	for(int i=0;i<=m;i++)	dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i];j--)
			dp[j]=max(dp[j],dp[j-a[i]]+c[i]);
	}
	int prelst=0;
	for(int i=1;i<=m;i++)	prelst=max(prelst,dp[i]);
	
	
//	cout<<prelst<<' '<<pre<<endl;
	
	
	if(prelst==pre){
//		for(int j=1;j<=n;j++)	cout<<a[j]<<' ';
//		cout<<endl;
		ans++;
	}
}
void dfs(int dis){
	if(dis==n+1){
		check(); return ;
	}
	a[dis]=1,dfs(dis+1),a[dis]=2,dfs(dis+1),a[dis]=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	while(t--){
		ans=0,cin>>n>>m;
		for(int i=1;i<=n;i++)	cin>>c[i];
		bool f=true;
		for(int i=2;i<=n;i++){
			if(c[i]!=c[i-1])	f=false;
		}
		if(f)	{cout<<Quickpow(2,n)<<endl; continue;}
		dfs(1);
//		a[1]=1,a[2]=1,a[3]=2,a[4]=1,a[5]=1;
//		check();
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1 
5 8
3 3 3 3 3 
*/

