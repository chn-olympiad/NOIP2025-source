#include<bits/stdc++.h>
#define lly rp++
#define N 5005
#define ll long long
using namespace std;
const int mod=998244353;
ll c,t,n,m,f[N][N];
ll ans;
struct node{
	ll s,w,num;
	double p;
}a[N],b[N];
bool cmp(node a,node b){
	if(a.p==b.p){	
		if(a.s==b.s) return a.num<b.num;
		else return a.s>b.s;
	}
	return a.p>b.p;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++) b[i]=a[i];
		memset(f,0,sizeof(0));
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j<a[i].w) f[i][j]=f[i-1][j];
				else f[i][j]=max(f[i-1][j],f[i-1][j-a[i].w]+a[i].s);
			}
		}
		ll sum=m,cnt=0;
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(sum>=b[i].w){
				sum-=b[i].w;
				cnt+=b[i].s;
			}
			if(sum==0) break;
		}
		if(cnt>=f[n][m]) ans++;
		ans=ans%mod;
		return ;
	}
	a[x].w=1;
	a[x].p=a[x].s*1.0;
	dfs(x+1);
	a[x].w=2;
	a[x].p=a[x].s*1.0/2;
	dfs(x+1);
}
void work(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].s;
		a[i].num=i;
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) work();
	return 0;
}
/*


*/
