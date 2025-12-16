#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int n,m,f[11],g[11],a[11],ans1,ans2,ans;
int c,T;
struct vv{
	int y,w;
	double av;
}v[11];
bool cmp(vv x,vv y){
	return x.av>y.av;
}
void dfs1(int x){
	if(x==n+1){
		int sum=0,mon=0;
		for(int i=1;i<=n;i++){
			if(g[i]==1){
				mon+=f[i];
				sum+=a[i];
				if(mon<=m) ans1=max(ans1,sum);
			}
		}
		return;
	}
	g[x]=1;
	dfs1(x+1);
	g[x]=0;
	dfs1(x+1);
}
void dfs(int x){
	if(x==n+1){
		ans1=0;
		ans2=0;
		for(int i=1;i<=n;i++){
			v[i].y=a[i];
			v[i].w=f[i];
			v[i].av=(a[i]/f[i])*1.0;
		}
		sort(v+1,v+n+1,cmp);
		int t=m;
		for(int i=1;i<=n;i++){
			if(t-v[i].w>=0){
				ans2+=v[i].y;
				t-=v[i].w;
			}
		}
		dfs1(1);
		if(ans1==ans2) ans++;
		return;
	}
	f[x]=2;
	dfs(x+1);
	f[x]=1;
	dfs(x+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		ans1=0;
		ans2=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
