#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=998244353;
int n,m;
int a[N];
struct node{
	double x;
	int v,id;
	friend bool operator < (node x1,node x2){
		if(x1.x!=x2.x) return x1.x>x2.x;
		if(x1.v!=x2.v) return x1.v>x2.v;
		return x1.id<x2.id; 
	}
}c[N];
long long dp[2*N];	
long long ans;
void subtask1(){
	ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=m;j++) dp[j]=0;
		for(int j=1;j<=n;j++){
			int val=0;
			if(i&(1<<(j-1))){
				c[j]={a[j]/1.0,a[j],j};
				val=1;
			}	
			else{
				c[j]={a[j]/2.0,a[j],j};
				val=2;		
			}
			for(int k=m;k>=val;k--){
				dp[k]=max(dp[k],dp[k-val]+a[j]);
			}
		}
		sort(c+1,c+n+1);
		int cost=m;
		long long sum=0;
		for(int j=1;j<=n;j++){
			if(cost>=c[j].v/c[j].x){
				cost-=c[j].v/c[j].x;
				sum+=c[j].v;
			}
		}
		if(sum==dp[m]) ans++;
	}
	cout<<ans%mod<<"\n";
}
int p[50010];
void subtask2(){
	ans=0;
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		c[i]={a[i]/2.0,a[i],i};
		for(int j=m;j>=2;j--){
			dp[j]=max(dp[j],dp[j-2]+a[i]);
		}
	}
	sort(c+1,c+n+1);
	int cost=m;
	long long sum=0;
	for(int j=1;j<=n;j++){
		if(cost>=c[j].v/c[j].x){
			cost-=c[j].v/c[j].x;
			sum+=c[j].v;
		}
	}
	if(sum==dp[m]) ans++;
	cout<<(p[n]+ans-1+mod)%mod<<"\n";
}
void subtask3(){
	ans=0;
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		c[i]={a[i]/2.0,a[i],i};
		for(int j=m;j>=2;j--){
			dp[j]=max(dp[j],dp[j-2]+a[i]);
		}
	}
	sort(c+1,c+n+1);
	int cost=m;
	long long sum=0;
	for(int j=1;j<=n;j++){
		if(cost>=c[j].v/c[j].x){
			cost-=c[j].v/c[j].x;
			sum+=c[j].v;
		}
	}
	if(sum==dp[m]) ans++;
	ans=(p[n]+ans-1+mod)%mod;
	if(a[1]!=a[2]) ans--;
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int id,T;
	cin>>id>>T;
	p[0]=1;
	for(int i=1;i<=50000;i++){
		p[i]=p[i-1]*2ll%mod;
	}
	while(T--){
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1]) flag=0;
		}
		sort(a+1,a+n+1);
		if(flag){
			cout<<p[n]<<"\n";
			continue;
		}
		if(n<=10){
			subtask1();
			continue;
		}
		if(m==2*n-1){
			subtask2();
			continue;
		}
		if(m==2*n-2){
			subtask3();
			continue;
		}
		cout<<p[n]<<"\n";
	} 
	return 0;
}
/*
0 1
3 2
1 3 5
*/
