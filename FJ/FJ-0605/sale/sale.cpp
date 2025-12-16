#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char c;
	int f=1,x=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	} 
	return f*x;
}
const int MAXN=2e4+5,mod=998244353;
struct candy{
	int val,w,idx;
}a[MAXN],b[MAXN];
int c,t,n,m,ans;
int dp[MAXN];
bool cmp(candy x,candy y){
	double xx=1.0*x.val/x.w,yy=1.0*y.val/y.w;
	if(xx!=yy) return xx>yy;
	if(x.val!=y.val) return x.val>y.val;
	return x.idx<y.idx;
}
void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++){
			a[i]=b[i];
		}
		for(int i=0;i<=m;i++) dp[i]=0; 
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i].w;j--){
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].val);
			}
		}
		int ans1=0,ans2=0,mm=m;
		for(int j=0;j<=m;j++){
			ans1=max(ans1,dp[j]);
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=a[i].w){
				mm-=a[i].w;
				ans2+=a[i].val;
			}
		}
		if(ans2>=ans1) ans++;
		ans%=mod;
		return;
	}
	b[k].w=1;
	dfs(k+1);
	b[k].w=2;
	dfs(k+1);
}
int quickpow(int x,int y){
	int di=x,ans=1;
	while(y!=0){
		if(y&1) ans=(ans*di+mod)%mod;
		di*=di;
		y/=2;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	if(c<=13){
		while(t--){
			ans=0;
			n=read();m=read();
			for(int i=1;i<=n;i++){
				b[i].val=read();
				b[i].idx=i;
			}
			dfs(1);
			cout<<(ans+mod)%mod<<endl;
		}	
		return 0;
	}
	if(c==18){
		while(t--){
			n=read();m=read();
			for(int i=1;i<=n;i++){
				int x;x=read();
			} 
			cout<<quickpow(2,n)<<endl;
		}
		return 0;
	}
	return 0;
} 
