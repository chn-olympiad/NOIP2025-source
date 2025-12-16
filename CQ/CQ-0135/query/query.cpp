#include<bits/stdc++.h>
#define ll unsigned long long
#define int long long
using namespace std;
inline int read(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f^=(ch=='-'),ch=getchar();
	while('0'<=ch&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return f?-x:x;
}
const int Maxn=5e4+5,inf=1e10;
int n,q,a[Maxn],sum[Maxn];
namespace sub1{
	int ans[Maxn];
	int t[Maxn<<2];
	void change(int x,int l,int r,int L,int R,int p){
		if(t[x]>=p)return;
		if(L<=l&&r<=R)return void(t[x]=max(t[x],p));
		int mid=l+r>>1;
		if(mid>=L)change(x<<1,l,mid,L,R,p);
		if(mid<R)change(x<<1|1,mid+1,r,L,R,p);
	}
	void dfs(int x,int l,int r,int val){
		val=max(val,t[x]);
		if(l==r)return void(ans[l]=max(ans[l],val));
		int mid=l+r>>1;
		dfs(x<<1,l,mid,val);dfs(x<<1|1,mid+1,r,val);
	}
	inline void solve(){
		while(q--){
			int L=read(),R=read();
			for(int i=1;i<=n;i++)ans[i]=-inf;
			for(int i=0;i<=n*4;i++)t[i]=-inf;
			for(int i=L;i<=n;i++){
				int res=sum[i]-sum[max(0ll,i-R)];
				for(int j=max(1ll,i-R+1);j<=i-L+1;j++){
					res=max(res,sum[i]-sum[j-1]);
					ans[j]=max(ans[j],res);
				}
				if(L<=100){
					int j;
					for(j=i-L+2;j+5<=i;j+=6){
						ans[j]=max(ans[j],res);
						ans[j+1]=max(ans[j+1],res);
						ans[j+2]=max(ans[j+2],res);
						ans[j+3]=max(ans[j+3],res);
						ans[j+4]=max(ans[j+4],res);
						ans[j+5]=max(ans[j+5],res);
					}
					for(;j<=i;j++)ans[j]=max(ans[j],res);
				}
				else if(i-L+2<=i)change(1,1,n,i-L+2,i,res);
			}dfs(1,1,n,-inf);
			ll res=0;
			for(int i=1;i<=n;i++)res^=((ll)ans[i]*(ll)i);//,printf("ans[%d]=%lld\n",i,ans[i]);
			printf("%llu\n",res);
		}
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	sub1::solve(),exit(0);
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
