#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[5005],w[105],xh[105],vis[105],ans,cntmx;
struct o{
	int x,w,id;
}b[105];
const int mod=998244353;
bool cmp(o x,o y){
	if(x.x*y.w==y.x*x.w)return x.x>y.x;
	return x.x*y.w>y.x*x.w;
}
bool cmp2(o x,o y){
	if(x.w!=y.w)return x.w<y.w;
	return x.x>y.x;
}
void qpl(int x){
	if(x>n){
		int cntt=0,mm=m;
		for(int i=1;i<=n;i++)
			if(mm>=b[xh[i]].w)mm-=b[xh[i]].w,cntt+=b[xh[i]].x;
		cntmx=max(cntmx,cntt);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			xh[x]=i;
			qpl(x+1);
			vis[i]=0;
			xh[x]=0;
		}
	}
}
void dfs(int x){
	if(x>n){
		int cnt=0,mm=m;
		for(int i=1;i<=n;i++)b[i]={a[i],w[i],i};
		sort(b+1,b+1+n,cmp);
		for(int i=1;i<=n;i++)
			if(mm>=b[i].w)mm-=b[i].w,cnt+=b[i].x;
		sort(b+1,b+1+n,cmp2);
		int xx=1,y=n+1;
		for(int i=1;i<=n;i++){
			if(b[i].w==2){
				y=i;
				break;
			}
		}mm=m;
		cntmx=0;
		qpl(1);
		if(cntmx==cnt)ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
