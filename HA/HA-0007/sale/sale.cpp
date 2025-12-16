#include<bits/stdc++.h>
using namespace std;
#define int long long
#define P pair<int,int>
#define fi first
#define se second
#define pb push_back
#define siz(a) ((int)a.size())
#define all(a) all.begin(),all.end()
#define nil __attribute__((noinline))
#define lsn (u<<1)
#define rsn (u<<1|1)
#define mid ((l+r)>>1)
void cn(int &x,int y){
    x=min(x,y);
}
void cm(int &x,int y){
    x=max(x,y);
}
bool stm;
const int inf=1e18;
const int N=1e4+10,M=5e3+10,mod=998244353;
int jc[N],jcn[N],p2[N],n,m,g[N],a[N];
int C[M][M];
inline int cc(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return C[n][m];
//	return jc[n]*jcn[m]%mod*jcn[n-m]%mod;
}
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;y>>=1;
	}
	return ans;
}
void init(){
	for(int i=0;i<=n+3;i++){
		a[i]=g[i]=0;
	}
}
void solve(){
	cin>>n>>m;
	init();
	for(int i=1;i<=n;i++)cin>>a[i];	
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	g[n+1]=1;
	for(int i=n;i>=1;i--)g[i]=(g[i+1]+p2[n-i])%mod;
	
	int ans=0;
	for(int i=1;i<=n;i++){
		int j,k=n+1;
		for(j=i+1;2*a[j]>a[i];j++){
			while(k>j&&a[k]+a[j]<a[i])k--;
			ans=(ans+cc(j-2,m-2-(i-1))*g[k+1])%mod;
		}
	}
	
	ans=p2[n]-ans;
	cout<<(ans%mod+mod)%mod<<'\n';
}
//inf read fre long long
bool edm;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cerr<<&edm-&stm<<'\n';
    if(abs(&edm-&stm)>200000000)cerr<<"MLE!!!";
    int stc=clock();
    jc[0]=jcn[0]=p2[0]=1;
    for(int i=1;i<N;i++)jc[i]=jc[i-1]*i%mod,p2[i]=p2[i-1]*2%mod;
    jcn[N-1]=qpow(jc[N-1],mod-2);
    for(int i=N-2;i>=1;i--)jcn[i]=(jcn[i+1]*(i+1))%mod;
    C[0][0]=1;
    for(int i=1;i<M;i++){
    	C[i][0]=1;
    	for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	int T;cin>>T>>T;
	while(T--)solve();
    cerr<<'\n'<<clock()-stc;
    return 0;
}
/*
0 1
3 2
1 3 5
*/
