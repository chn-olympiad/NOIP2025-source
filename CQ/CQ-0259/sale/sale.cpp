#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e3+10,mod=998244353;
int f[maxn][maxn],C[maxn][maxn];
int ksm(int a,int b){
	int c=1;
	while(b){
		if(b&1)c=c*a%mod;
		a=a*a%mod;b>>=1;
	}
	return c;
}
void init(){
	f[0][0]=1;
	for(int i=0;i<=5e3;i++)C[i][0]=1;
	for(int i=1;i<=5e3;i++){
		for(int j=1;j<=2*i;j++){
			if(j>=1)f[i][j]=(f[i][j]+f[i-1][j-1])%mod;
			if(j>=2)f[i][j]=(f[i][j]+f[i-1][j-2])%mod;
			if(j<=i)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
}
int w[maxn];
namespace SubTask1{
	struct node{int w,b,id;}s[maxn];
	bool cmp(node a,node b){
		if(a.w*b.b!=b.w*a.b)return a.w*b.b>b.w*a.b;
		if(a.w!=b.w)return a.w>b.w;
		return a.id<b.id;
	}
	int b[maxn],f[maxn][maxn];
	void solve(){
		int n,mb;cin>>n>>mb;
		for(int i=1;i<=n;i++)cin>>w[i];
		int ans=0;
		for(int S=0;S<(2<<n);S+=2){
			for(int i=1;i<=n;i++){
				b[i]=(S>>i&1?1:2);
				s[i]={w[i],b[i],i};
			}
			int tans=0,ians=0;
			{
				int m=mb;
				for(int i=1;i<=n;i++)
					for(int j=0;j<=m;j++)f[i][j]=0;
				for(int i=1;i<=n;i++){
					for(int j=0;j<=m;j++){
						f[i][j]=f[i-1][j];
						if(j>=b[i])f[i][j]=max(f[i][j],f[i-1][j-b[i]]+w[i]);
					}
				}
				tans=f[n][m];
			}{
				int m=mb;
				sort(s+1,s+n+1,cmp);
				for(int i=1;i<=n;i++)
					if(m>=s[i].b)m-=s[i].b,ians+=s[i].w;
			}
			ans+=(tans==ians);
		}
		cout<<ans<<'\n';
	}
}
namespace SubTask2{
	void solve(){
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>w[i],w[i]*=2;
		w[0]=0;sort(w+1,w+n+1);
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				int a=w[i],b=w[j];
				if(a<=b/2)continue;
				int x=0,y=0,z=0;
				for(int s=1;s<=n;s++){
					if(s==i||s==j)continue;
					if(a<=w[s]/2)x++;
					else if(w[s]/2<a&&a<w[s])y++;
					else if(a==w[s]&&s<i)y++;
					else z++;
				}
				int res=0;
				for(int t=0;t<=y&&t<=m-2;t++)
					res=(res+C[y][t]*f[x][m-2-t]%mod)%mod;
				ans=(ans+res*ksm(2,z)%mod)%mod;
			}
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<'\n';
	}	
};
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	if(c>5)init();
	while(t--){
		if(c<=5)SubTask1::solve();
		else SubTask2::solve();
	}
	return 0;
}
/*
打了三年NOIP，没有一年做出T2。
$O(n^22^n)$ and $O(n^2)$,best wishes.

无意之义。

GBK   
*/
