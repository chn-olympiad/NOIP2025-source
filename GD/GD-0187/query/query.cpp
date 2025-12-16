#include<bits/stdc++.h>
#define int long long
#define _ 50005
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
int n,a[_],q,sum[_],ans[_];
//struct seg{
//	int t[_<<2];
//	void build(int l,int r,int num){
//		t[num]=-1000000;
//		if(l==r)return;
//		int mid=l+r>>1;
//		build(l,mid,num<<1),build(mid+1,r,num<<1|1);
//	}
//	void pushup(int num){t[num]=max(t[num<<1],t[num<<1|1]);}
//	void update(int l,int r,int num,int x,int y,int z)
//};
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	while(q--){
		int l=read(),r=read();
		unsigned long long res=0;
		for(int i=1;i<=n;i++)ans[i]=-INT_MAX;
		for(int i=1;i+l-1<=n;i++){
			for(int j=i+l-1;j<=min(n,i+r-1);j++){
				for(int k=i;k<=j;k++)ans[k]=max(ans[k],sum[j]-sum[i-1]);
			}
		}
		for(int i=1;i<=n;i++)res=res^((i*ans[i]));
		printf("%llu\n",res);
	}
	return 0;
}
