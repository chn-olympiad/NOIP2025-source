#include<bits/stdc++.h>
#define ll long long
using namespace std;
char c;
ll n,m,a[100010],w[100010],dp[110][110],ans,id,t;
struct s{
	double x;
	ll idx;
}b[100010];
ll read(){
	ll _a=0,_ne=1;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')_ne=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		_a=(_a<<1)+(_a<<3)+(c^48);
		c=getchar();
	}
	return _a*_ne;
}
void write(ll _a){
	if(_a<0){
		putchar('-');
		_a=-_a;
	}
	if(_a>=10)write(_a/10);
	putchar(_a%10+'0');
}
bool cmp(s aa,s bb){
	return aa.x==bb.x?aa.idx<bb.idx:aa.x>bb.x;
}
void dfs(ll idx){
	if(idx==n+1){
		for(int i=1;i<=n;i++){
			b[i].x=a[i]/w[i];
			b[i].idx=i;
		}
		sort(b+1,b+n+1,cmp);
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
				if(j>=w[i])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+1);
			}
		}
		ll sum=0;
		for(int i=1;i<=n;i++){
			if(sum+w[b[i].idx]<=m){
				sum+=w[b[i].idx];
				dp[n][m]--;
			}
		}
		if(dp[n][m]==0)ans++;
		return;
	}
	w[idx]=1;
	dfs(idx+1);
	w[idx]=2;
	dfs(idx+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=read();
	t=read();
	while(t--){
		n=read();
		m=read();
		ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		dfs(1);
		write(ans);
		putchar('\n');
	}
	return 0;
}
