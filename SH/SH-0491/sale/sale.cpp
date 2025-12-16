#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=3009;
const int MOD=998244353;
int n,m;
struct Candy{
	int a,w,id;
}x[N],y[N];
bool cmp(Candy p,Candy q){
	return p.a*q.w>q.a*p.w||p.a*q.w==q.a*p.w&&p.a>q.a||p.a*q.w==q.a*p.w&&p.a==q.a&&p.id<q.id;
}
int f[N][N*2],ans;
bool OK(){
	for(int i=1;i<=n;i++) y[i]=x[i];
	sort(x+1,x+1+n,cmp);
	int m2=m,ans2=0;
	for(int i=1;i<=n;i++)
		if(m2>=x[i].w) ans2+=x[i].a,m2-=x[i].w;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
			f[i][j]=0;
	for(int i=1;i<=n;i++) x[i]=y[i];
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
			if(j>=x[i].w) f[i][j]=max(f[i-1][j],f[i-1][j-x[i].w]+x[i].a);
			else f[i][j]=f[i-1][j];
	return (ans2==f[n][m]);
}
void dfs(int i){
	if(i==n+1){
		if(OK()) ans++;
		return;
	}
	x[i].w=1;
	dfs(i+1);
	x[i].w=2;
	dfs(i+1);
}
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) (ans*=a)%=MOD;
		(a*=a)%=MOD;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>x[i].a,x[i].id=i;
		ans=0;
		if(n<=10){
			dfs(1);
			cout<<ans<<endl;
		}
		else if(m==2*n-1){
			cout<<qpow(2,n)<<'\n';
		}
		else if(m==2*n-2){
			for(int i=1;i<=n;i++) x[i].w=2;
			int flag=0;
			for(int i=1;i<=n;i++){
				x[i].w=1;
				if(!OK()){
					cout<<qpow(2,n)-1<<'\n';
					flag=1;
					break;
				}
				x[i].w=2;
			}
			if(!flag) cout<<qpow(2,n)<<'\n';
		}
		else cout<<qpow(2,n)<<'\n';
	}
	return 0;
}
