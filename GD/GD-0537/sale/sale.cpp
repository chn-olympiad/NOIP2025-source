#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+15;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0'),c=getchar();}
	return f?x:-x;
}
int n,m,ans,a[N],w[N],r[N];
inline bool cmp(int i,int j){
	if(a[i]*w[j]>a[j]*w[i])return true;
	if(a[i]*w[j]==a[j]*w[i]&&a[i]>a[j])return true;
	if(a[i]*w[j]==a[j]*w[i]&&a[i]==a[j])return i<j;
	return false;
}
ll dp[N*2];
void dfs(int dep){
	if(dep>n){
		for(int i=1;i<=n;++i)r[i]=i;
		sort(r+1,r+n+1,cmp);
		ll sum=0;
		int c=m;
		for(int i=1;i<=n&&c>0;++i){
			if(c>=w[r[i]]){c-=w[r[i]],sum+=a[r[i]];}
		}
//		c=m;
//		ll sum1=0;
//		for(int i=1;i<=n&&c>0;++i){
//			if(c==2&&w[r[i]]==1&&i+1<=n&&w[r[i+1]]==2&&a[r[i]]>a[r[i+1]]&&a[r[i]]<a[r[i+1]]*2){
//				sum1+=a[r[i+1]];
//				break;
//			}
//			if(c>=w[r[i]]){c-=w[r[i]],sum1+=a[r[i]];}
//		}
//		if(sum==sum1){
//			++ans;
//		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;++i){
			for(int j=m;j>=w[r[i]];--j){
				dp[j]=max(dp[j],dp[j-w[r[i]]]+a[r[i]]);
			}
		}
		if(dp[m]==sum)++ans;
//		else{
//			for(int i=1;i<=n;++i)printf("%d ",w[i]);
//			printf("\n");
//		}
		return;
	}
	w[dep]=1,dfs(dep+1);
	w[dep]=2,dfs(dep+1);
}
int solve(int cid){
	n=read(),m=read(),ans=0;
	for(int i=1;i<=n;++i)a[i]=read();
	dfs(1);
	printf("%d",ans);
	return 0;
}
/*
0 1
3 2
1 3 5
6
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		solve(c);
		if(T!=0){putchar('\n');}
	}
	return 0;
}
