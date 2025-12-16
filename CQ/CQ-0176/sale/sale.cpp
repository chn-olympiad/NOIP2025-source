#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,t,n,m,a[N],ans,maxn,num,f[N][N];
struct candy{
	int w,pt;
	double v;
}g[N];
bool cmp(candy x,candy y){
	if(x.v==y.v) return x.pt>y.pt;
	return x.v>y.v;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		num=maxn=ans=0;
		cin>>n>>m;
		int yu;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			ans=0;yu=m;
			for(int k=1;k<=n;k++)
				for(int p=1;p<=m;p++) f[k][p]=0;
			for(int j=0;j<n;j++){
				if(i&(1<<j)) g[j+1].w=2;
				else g[j+1].w=1;
				g[j+1].pt=a[j+1];
				g[j+1].v=(double)a[j+1]/g[j+1].w;
			}
//			for(int j=1;j<=n;j++) cout<<g[j].w<<" ";
//			cout<<'\n';
			for(int k=1;k<=n;k++){
				for(int p=0;p<=m;p++){
					if(p<g[k].w) f[k][p]=f[k-1][p];
					else
					f[k][p]=max(f[k-1][p],f[k-1][p-g[k].w]+a[k]);
				}
					
			}
			int kkk=0;
			for(int j=0;j<=m;j++) kkk=max(kkk,f[n][j]);
//			cout<<kkk<<" ";
			sort(g+1,g+1+n,cmp);
			for(int j=1;j<=n;j++){
				if(yu>=g[j].w) ans+=g[j].pt,yu-=g[j].w;
			}
//			cout<<ans<<'\n';
			if(ans==kkk) num++;
		}
		cout<<num<<'\n';
	}
	return 0;
}

