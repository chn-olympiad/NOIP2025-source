#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
struct node{
	long long pos,aa,biao;
	double xi;
}t[50001];
bool cmp(node q,node w){
	if(q.xi!=w.xi) return q.xi>w.xi;
	if(q.aa!=w.aa) return q.aa>w.aa;
	return q.pos<w.pos;
}
int cc,tt;
int read(){
	int x;
	scanf("%d",&x);
	return x;
}
long long read1(){
	long long x;
	scanf("%lld",&x);
	return x;
}
int n,m;
long long a[50001];
long long p[50001];
long long dp[50001];
long long v[50001];
long long w[50001];
long long mx=0;
long long ans=0;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			t[i].pos=i;
			t[i].aa=a[i];
			t[i].biao=p[i];
			t[i].xi=a[i]*1.0/p[i];
			w[i]=p[i];
		}
		sort(t+1,t+n+1,cmp);
		int mm=m;
		long long yuan=0;
		for(int i=1;i<=n;i++){
			if(mm>=t[i].biao){
				mm-=t[i].biao;
				yuan+=t[i].aa;
			}
			if(mm==0) break;
		}
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				if(j-w[i]<0) continue;
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]); 
			}
		}
		if(yuan==dp[m]){
			ans++;
			ans%=998244353;
		}
		return;
	} 
	for(int i=1;i<=2;i++){
		p[x]=i;
		dfs(x+1);
	}
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cc=read();
	tt=read();
	while(tt--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			a[i]=read1();
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
