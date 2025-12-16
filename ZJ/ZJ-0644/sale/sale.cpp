#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define max(a,b) ((a)>(b)?(a):(b))
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int maxn=1e5+10;
const int mod=998244353;
int c,T;
int n,m;
int a[maxn];
int dp[maxn][2];
struct node{
	int a,b;
};
bool cmp(node a,node b){
	return (a.a==b.a?(a.a*a.b>b.a*b.b):(a.a>b.b));
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];a[i]*=2;
		}
		int maxx=0;
		int ans=0;
		m*=2;
		ll r=(1<<n)-1;
		while(r>-1){
			int rmb=m;
			ll qwq=r;
			r--;
			int sum=0;
			node v[n+2];
			for(int i=1;i<=n;i++){
				v[i].a=a[i]/(qwq&1?2:1);
				v[i].b=(qwq&1?2:1);
				qwq>>1;
			}
			sort(v+1,v+1+n,cmp);
			for(int i=1;i<=m;i++){
				for(int j=1;j<=n;j++){
					if(v[j].b>=i)dp[i][j%2]=max(dp[i-v[j].b][(j-1)%2]+v[j].a*v[j].b,dp[i][(j-1)%2]);
					else dp[i][j%2]=dp[i][(j-1)%2];
				}
			}
			int ovo=dp[m][n%2];
			for(int i=1;i<=n;i++){
				if(rmb>=v[i].b){
					sum+=v[i].a*v[i].b;
					rmb-=v[i].b;
				}
				if(rmb<=0)break;
			}
			if(ovo==sum)ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
完了一点都不会喵QwQ
暴力都不知道怎么打喵QwQ
*/