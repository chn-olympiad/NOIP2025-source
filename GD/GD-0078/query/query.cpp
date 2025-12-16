#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 50002
#define M 3001*3001
#define ll long long
#define ull unsigned long long
using namespace std;
int read(){
	char c=getchar();
	int x=0,K=1;
	while(c<'0'||c>'9'){
		if(c=='-') K=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9') x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*K;
}
const int INF=1e18;
int n,Q,a[N],sum[N],ans[N];
struct node{
	int l,r,val;
	bool operator < (const node a)const{
		return val>a.val;
	}
}b[M];
int cntb;
int fa[N];
int find(int i){
	return fa[i]==i?i:fa[i]=find(fa[i]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	Q=read();
	int l,r;
	ll res;
	ull x;
	while(Q--){
		l=read(),r=read();
		cntb=0;
		for(int i=1;i<=n-l+1;i++){
			for(int j=i+l-1;j<=min(i+r-1,n);j++){
				b[++cntb]={i,j,sum[j]-sum[i-1]};
			}
		}
		sort(b+1,b+1+cntb);
		for(int i=1;i<=n+1;i++) ans[i]=-INF,fa[i]=i;
		for(int i=1;i<=cntb;i++){
			for(int j=find(b[i].l);j<=b[i].r;j=find(j)){
				ans[j]=b[i].val;
				fa[j]=find(j+1);
			}
		}
		x=0; 
		for(int i=1;i<=n;i++) x=(x^((ull)i*ans[i]));
		printf("%llu\n",x);
	}
	return 0;
}
