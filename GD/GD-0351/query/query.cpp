#include<bits/stdc++.h>
#define ll long long//
using namespace std;
int n,Q,a[50010];
int lg[50010];
ll f[3010][16],g[3010][3010];
unsigned long long ans[55][3010];
struct node{
	int l,r;
}q[55];//
void SubA(){
	
}
void add(int l,int r,ll x){
	int k=lg[r-l+1];
	f[l][k]=max(f[l][k],x);
	f[r-(1<<k)+1][k]=max(f[r-(1<<k)+1][k],x);
}
ll qry(int l,int r){
	int k=lg[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
void ini(){
	for(int i=1;i<=n;i++)
		for(int j=0;j<=12;j++)
			f[i][j]=-1e18;
}
void gt(int d){//init
	ini();
	ll sum=0;
	for(int i=1;i<d;i++)
		sum+=a[i];
	for(int i=d;i<=n;i++)
		sum-=a[i-d],sum+=a[i],add(i-d+1,i,sum);
	for(int j=12;j>=0;j--)
		for(int i=1;i+(1<<(j+1))-1<=n;i++){
			f[i][j]=max(f[i][j],f[i][j+1]);
			f[i+(1<<j)][j]=max(f[i+(1<<j)][j],f[i][j+1]);
		}
	for(int i=1;i<=n;i++)
		g[i][d]=f[i][0];
}
void rp(int x){
	ini();
	for(int i=1;i<=n;i++)
		f[i][0]=g[x][i];
	for(int j=1;j<=14;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
	for(int i=1;i<=Q;i++)
		ans[i][x]=qry(q[i].l,q[i].r);
}
void SubB(){
	for(int i=1;i<=Q;i++)
		scanf("%d%d",&q[i].l,&q[i].r);
	for(int l=1;l<=n;l++)
		gt(l);
	for(int i=1;i<=n;i++)
		rp(i);
	for(int t=1;t<=Q;t++){
		unsigned long long res=0;
		for(int i=1;i<=n;i++)
			res=res^(i*ans[t][i]);
		cout<<res<<endl;
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	lg[0]=-1;
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]),lg[i]=lg[i/2]+1;
	scanf("%d",&Q);
	if(Q==1024)SubA();
	else SubB();
	return 0;
} 
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
