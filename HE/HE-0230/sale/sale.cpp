#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct node{
	long long x,y;
	int v;
}a[5010],b[5010];
bool cmp(node a,node b){
	if(a.y!=b.y)return a.y>b.y;
	return a.x>b.x;
}
int n,m;
long long f[5010],ans;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)a[i].y=a[i].x*(a[i].v+1);
		for(int i=1;i<=n;i++)b[i]=a[i];
		sort(b+1,b+n+1,cmp);
		long long s=0,t=0;
		for(int i=1;i<=n;i++){
			if(s+2-b[i].v<=m)s+=2-b[i].v,t+=b[i].x;
		}
		for(int j=0;j<=m;j++)f[j]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=2-a[i].v;j--){
				f[j]=max(f[j],f[j-(2-a[i].v)]+a[i].x);
			}
		}
		if(t==f[m])ans++;
		return;
	}
	a[x].v=1;
	dfs(x+1);
	a[x].v=0;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int abc,T;
	cin>>abc>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		if(n>20){
			long long l=1;
			for(int i=1;i<=n;i++)l=l*2%mod;
			cout<<l<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans%mod<<"\n";
	}
	return 0;
}
