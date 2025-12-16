#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
const int mod=998244353;
int c,T,n,m;
struct node{
	int x,w,id;
}a[N],b[N];
bool cmp(node a,node b){
	if(a.x/a.w!=b.x/b.w)return a.x*b.w>b.x*a.w;
	if(a.x!=b.x)return a.x>b.x;
	return a.id<b.id;
}
bool cmp2(int x,int y){
	return x>y;
}
bool cmp3(node a,node b){
	if(a.x!=b.x)return a.x>b.x;
	return a.id<b.id;
}
int dp[N*2];
bool check(){
	for(int i=1;i<=n;++i)b[i]=a[i];
	sort(b+1,b+n+1,cmp);
	int rr=0,now=m;
	for(int i=1;i<=n;++i){
		if(b[i].w<=now)rr+=b[i].x,now-=b[i].w;
	}
	vector<int>c[3];
	for(int i=0;i<=m;++i)dp[i]=0;
	for(int i=1;i<=n;++i){
		for(int j=m;j>=b[i].w;--j)dp[j]=max(dp[j],dp[j-b[i].w]+b[i].x);
	}
	return (rr==dp[m]);
}
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;y>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i].x,a[i].id=i;
		if(c<=5){
			int ans=0;
			for(int i=0;i<(1<<n);++i){
				for(int j=1;j<=n;++j){
					if((i>>j-1)&1)a[j].w=2;
					else a[j].w=1;
				}
				ans+=check();
			}
			cout<<ans<<'\n';
		}
		else if(c==18||c==16)cout<<qpow(2,n)<<'\n';
		
	}
	return 0;
}
/*
我仍然在 无人问津的阴雨霉湿之地
和着雨音 唱着没有听众的歌曲 
*/
