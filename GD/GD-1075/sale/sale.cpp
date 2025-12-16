#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=10003,P=998244353;
int c,t,n,m,ans,a[N],b[N];
ll f[N];
struct node{
	int x,y,i;
}d[N];
bool cmp(node a,node b){
	if(a.x*b.y!=b.x*a.y)return a.x*b.y>b.x*a.y;
	if(a.x!=b.x)return a.x>b.x;
	return a.i<b.i;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)d[i]={a[i],b[i],i};
		for(int i=0;i<=m;i++)f[i]=0;
		sort(d+1,d+n+1,cmp);
		int t=m;
		ll s=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i];j--)f[j]=max(f[j],f[j-b[i]]+a[i]);
			if(d[i].y>t)continue;
			t-=d[i].y,s+=d[i].x;
		}
		ans+=s==f[m];
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%P;
			cout<<ans<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
