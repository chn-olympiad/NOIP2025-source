#include<bits/stdc++.h>
#define int long long
#define MAXN 5005
using namespace std;
const int mod=998244353;
int T,c,n,m,a[MAXN],w[MAXN],f[35][70],ans;
struct Node{
	int a,w,id;
}d[MAXN];
bool cmp(Node x,Node y){
	return ((double)x.a/x.w==(double)y.a/y.w?x.a>y.a:(double)x.a/x.w>(double)y.a/y.w);
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)d[i].a=a[i],d[i].w=w[i];
		sort(d+1,d+n+1,cmp);
		int tm=m,sum=0;
		for(int i=1;i<=n;i++){
			if(tm>=d[i].w){
				tm-=d[i].w,sum+=d[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++)f[i][j]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=w[i]){
					f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
				}
			}
		}
		if(f[n][m]==sum)ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int fpow(int a,int b){
	int tans=1;
	while(b){
		if(b&1)tans=tans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return tans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(n<=10&&m!=2&&m!=1){
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		if(m==1||m!=2){
			printf("%lld\n",fpow(2,n));
			continue;
		}
		sort(a+1,a+n+1);
		for(int i=n-1;i;i--){
			int max2=a[n],max1=a[i];
			if(2*max1<=max2||max1==max2)continue;
			if(n-i<m-2)continue; 
			int l=0,r=i-1,mid,tans=0;
			while(l<=r){
				mid=(l+r)>>1;
				if(a[mid]<max2-max1){
					tans=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			ans=(ans+fpow(2,tans)%mod)%mod;
		}
		printf("%lld\n",(fpow(2,n)-ans+mod)%mod);
	}
	return 0;
}

