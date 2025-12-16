#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e3+5;
constexpr int mod=998244353;
int n,a[N],c,m,po[N];
int C[N][N];
inline int add(int x,int y){return ((x+=y)>=mod)?(x-mod):x;}
inline long long calc(int x,int y){return (x<y||y<0)?0:C[x][y];}
long long ans;
inline void solve(){
	cin>>n>>m;ans=0;
	for(int i=1;i<=n;++i)cin>>a[i];
	sort(a+1,a+n+1);
	for(int j=1;j<=n;++j){
		int s1=0,s3=0;
		for(int i=1;i<=n;++i){
			if(i==j)continue;
			if(a[i]==a[j])i<j?++s1:++s3;
			else if(a[i]<(a[j]<<1)&&(a[j]<<1)<(a[i]<<1))++s3;
			else if(a[i]<a[j])++s1;
		}
		for(int r=0;((r<<1)|1)<=m;++r){
			if(m-s3-r-1<1)continue;
			ans+=calc(s3,r)*calc(s1,m+s3-r-1)%mod;
		}
		ans%=mod;
	}
	cout<<(po[n]-ans+mod)%mod<<'\n';
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;cin>>c>>T;
	for(int i=0;i<=5000;++i){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;++j)C[i][j]=add(C[i-1][j-1],C[i-1][j]);
	}
	po[0]=1;for(int i=1;i<=5000;++i)po[i]=add(po[i-1],po[i-1]);
	while(T--)solve();
	return 0;
}
/*
*/
