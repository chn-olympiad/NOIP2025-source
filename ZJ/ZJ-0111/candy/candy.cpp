#include<bits/stdc++.h>
#define maxn 100050
#define int long long
using namespace std;
namespace Super_Ultra_CZS_Office_ProMax{
	inline int read(){
		int x=0,f=1;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
		return x*f;
	}
	inline void write(int x){
		if(x<0){putchar('-');x=-x;}
		if(x>=10)write(x/10);
		putchar(x%10+'0');return;
	}
}
using namespace Super_Ultra_CZS_Office_ProMax;
int n,m,x[maxn],y[maxn],ans,pre[maxn];
int mi=1e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;++i)x[i]=read(),y[i]=read(),mi=min(mi,x[i]+y[i]);
	sort(x+1,x+1+n);
	for(int i=1;i<=n;++i)pre[i]=pre[i-1]+x[i];
	for(int i=0;i<=n;++i){
		int mm=m-pre[i];
		if(mm<0)continue;
		int sum=i+mm/mi*2;
		ans=max(ans,sum);
	}write(ans);
	return 0;
}
