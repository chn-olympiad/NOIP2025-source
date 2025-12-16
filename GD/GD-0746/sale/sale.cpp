#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5;
const ll mod=998244353; 

int a[1010],w[1010],f[1010];
struct node{
	int a,id,w;
	double x;
}p[1010];
bool cmp(node n,node m){
	if(n.x==m.x){
		if(n.a==m.a)return n.id<m.id;
		return n.a>m.a;
	}
	return n.x>m.x;
}
ll ans=0;
void dfs(int id,int n,int m){
	if(id==n+1){
		for(int i=1;i<=n;i++){
			p[i].x=double(a[i])/double(w[i]);
			p[i].a=a[i];
			p[i].w=w[i];
			p[i].id=i;
		}
		sort(p+1,p+1+n,cmp);
		int money=0,mon=0;
		for(int i=1;i<=n;i++){
			if(mon+w[i]<=m){
				mon+=p[i].w;
				money+=p[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		if(f[m]==money)ans++;
		return;
	}
	for(int i=1;i<=2;i++){
		w[id]=i;
		dfs(id+1,n,m);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(w,0,sizeof(w));
		memset(f,0,sizeof(f));
		int n,m;
		scanf("%d%d",&n,&m);
		bool flag=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1])flag=0;
		}
		if(flag){
			ll res=1;
			for(int i=1;i<=n;i++){
				res=res*2%mod;
			}
			printf("%lld\n",res);
		}
		else{
			dfs(1,n,m);
			printf("%lld\n",ans);
		}
	}
	return 0;
} 
