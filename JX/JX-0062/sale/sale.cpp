#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(int x){
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=5003,mod=998244353;
int T,c,n,m;
long long dp[N];
struct can{
	int id,a,w;
	bool operator < (const can &r)const{
		if(a*r.w!=r.a*w)return a*r.w>r.a*w;
		if(a!=r.a)return a>r.a;
		return id<r.id;
	}
}g[N],g0[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		long long ans=0;
		for(int i=0;i<n;i++)g[i].id=i,g[i].a=g0[i].a=read();
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++)g[j].w=g0[j].w=1+((i>>j)&1),g[j].a=g0[j].a;
			int m0=m,mm=m;long long cnt=0;
			memset(dp,0,sizeof dp);
			for(int j=0;j<n;j++)
				for(int k=m0;k>=g0[j].w;k--)dp[k]=max(dp[k],dp[k-g0[j].w]+g0[j].a);
			sort(g,g+n);
			for(int j=0;j<n;j++)
				if(mm>=g[j].w)mm-=g[j].w,cnt+=g[j].a;
			if(cnt==dp[m0])ans++;
		}
		write(ans),puts("");
	}
	return 0;
}
