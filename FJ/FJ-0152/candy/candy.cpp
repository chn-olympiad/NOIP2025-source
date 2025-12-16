#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int n,m,a[N],sum[N],k=1e18,ans;
inline int read(){
	int x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1,x,y;i<=n;i++) x=read(),y=read(),a[i]=x,k=min(k,x+y);
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		if(i) sum[i]=sum[i-1]+a[i];
		if(sum[i]>m) break;
		int tmp=0;
		tmp=i+(m-sum[i])/k*2;
		ans=max(ans,tmp);
	}
	printf("%lld",ans);
	return 0;
}
