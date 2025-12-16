#include<bits/stdc++.h>
using namespace std;
#define N 40005
#define ll long long
#define ull unsigned long long
int n,q;
ll a[N],pre[N];
ll dt[800][N];
ll td[64][N];
ll dtt[30][N];
ll e[N],f[N],g[N];
ll ans[N],tmp[N];
void sol(int len){
}
ull que(int l,int r){
	for(int i=1;i<=n;i++)ans[i]=-1e10;
	for(int i=1;i<=n;i++){
		for(int x=max(1,i-r+1);x<=i;x++){
			for(int y=max(i,x+l-1);(y-x+1)<=r&&y<=n;y++)ans[i]=max(ans[i],pre[y]-pre[x-1]);
		}
	}
	ull rt=0;
	for(int i=1;i<=n;i++)rt^=((ull)ans[i])*(ull)(i);
	return rt;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		cout<<que(l,r)<<'\n';
	}
	return 0;
} 
