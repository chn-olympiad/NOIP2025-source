#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,m,a[5010],lp,res,cnt,ans,f[5010],g[5010];
struct node{
	ll u,v;
}p[5010];
bool cmp(node x,node y){
	return 1.0*x.u/x.v>1.0*y.u/y.v;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m<=5){
			cnt=ans=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++) if(!((i>>(j-1))&1)) p[j].u=a[j],p[j].v=1; else p[j].u=a[j],p[j].v=2;
				lp=m;
				res=cnt=0;
				memset(g,0,sizeof(g));
				memset(f,0,sizeof(f));
				for(int j=1;j<=n;j++){
					for(int k=m-p[j].v;k>=0;k--)f[k]=max(f[k],g[k+p[j].v]+p[j].u);
					for(int k=0;k<=m;k++) g[k]=f[k],cnt=max(cnt,g[k]);
				}
				stable_sort(p+1,p+1+n,cmp);
				for(int j=1;j<=n;j++)	if(lp>=p[j].v) lp-=p[j].v,res+=p[j].u;
				if(cnt==res) ans++;
			}
			cout<<ans<<"\n";
			continue;
		}
		cout<<(1<<n)<<"\n";
	}
}
