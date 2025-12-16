#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e4+10;
int n,m;
int a[N];
struct node{
	int a,w,id;
	double p;
}r[N];
bool cmp(node x,node y){
	if(x.p==y.p){
		if(x.a==y.a)return x.id<y.id;
		return x.a>y.a;
	}
	return x.p>y.p;
}
int ans;
void dfs(int k){
	if(k==n+1){
		node tm[N];
		for(int i=1;i<=n;i++)tm[i]=r[i];
		sort(tm+1,tm+n+1,cmp);
		int res=0,tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp<tm[i].w)continue;
			tmp-=tm[i].w;
			res+=tm[i].a;
		}
		int f[N];
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=r[i].w;j--)
				f[j]=max(f[j],f[j-r[i].w]+r[i].a);
		if(f[m]==res)ans++;
		return;
	}
	r[k].w=1;
	r[k].a=a[k];
	r[k].id=k;
	r[k].p=a[k]*1.0;
	dfs(k+1);
	r[k].w=2;
	r[k].a=a[k];
	r[k].id=k;
	r[k].p=a[k]/2.0;
	dfs(k+1);
	r[k].w=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		memset(r,0,sizeof(r));ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}