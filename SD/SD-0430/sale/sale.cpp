#include <iostream>
#include <algorithm> 
#define int long long
using namespace std;
const int N=5e3+5;
const int INF=0x3f3f3f3f;
const int mod=998244353;
bool st;
int f[N][N];
int w[N];
int n,m;
int a[N];
int ans;
struct node{
	int w,a,id;
}q[N];
bool ed;
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w){
		if(x.a==y.a){
			return x.id<y.id;
		}
		return x.a>y.a;
	}
	return x.a*y.w>y.a*x.w;
}
bool cmpqwq(int x,int y){
	return x>y;
} 
void check(){
	for(int i=1;i<=n;i++){
		q[i].w=w[i];
		q[i].a=a[i];
		q[i].id=i;
//		cout<<i<<" "<<q[i].w<<' '<<q[i].a<<"***\n"; 
	}
	sort(q+1,q+n+1,cmp);
	int t=m;
	int res=0;
	for(int i=1;i<=n;i++){
		if(t<q[i].w){
			continue;
		}
		t-=q[i].w;
		res+=q[i].a;
	}
	for(int i=0;i<=n+1;i++){
		for(int j=0;j<=m+1;j++){
			f[i][j]=-INF;
		}
	}
	for(int j=0;j<=m;j++){
		f[0][j]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			f[i][j]=f[i-1][j];
		}
		for(int j=m;j>=w[i];j--){
			f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
//			cout<<i<<' '<<j<<' '<<f[i][j]<<"***\n";
		}
	}
//	cout<<res<<' '<<f[n][m]<<"***\n";
	if(res==f[n][m]){
		ans++;
	}
}
void dfs(int x){
	if(x==n+1){
		check();
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		} 
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
signed main(){
//	cerr<<(&st-&ed)/(1024.0*1024.0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=5){
			dfs(1);
			cout<<ans<<"\n";
		}
		else{
			sort(a+1,a+n+1,cmpqwq);
			int cnt=0;
			ans=1;
			for(int i=1;i<=n;i++){
				if(a[1]>a[i]+a[i+1]){
					break;
				}
				cnt=i;
			}
			ans+=qpow(2,n-cnt);
			cout<<ans<<"\n"; 
		}
	}
	return 0;
}
