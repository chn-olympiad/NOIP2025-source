#include<bits/stdc++.h>
using namespace std;
namespace file_read{
	char ib[1<<25],*ip1=ib,*ip2=ib;
	inline char gc(){
		return (((ip1==ip2)&&(ip2=(ip1=ib)+fread(ib,1,1<<24,stdin))),(ip1==ip2?EOF:*ip1++));
	}
	inline int read(){
		int x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
	inline long long readl(){
		long long x=0;char c=gc();
		while(c<'0'||c>'9')c=gc();
		while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=gc();
		return x;
	}
}
using namespace file_read;
//1<=n<=1e5
//1<=m<=1e18
const int N=100000;
int x[N+5],y[N+5];
//1<=xi,yi<=1e9
int p[N+5];
long long h[N+5];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read();long long m=readl();
	for(int i=1;i<=n;++i)x[i]=read(),y[i]=read();
	int mn=INT_MAX,w=0;
	for(int i=1;i<=n;++i){
		int he=x[i]+y[i];
		if(mn>he)mn=he,w=i;
	}
	int t=0;
	for(int i=1;i<=n;++i)if(i!=w)p[++t]=i;
	sort(p+1,p+t+1,[&](int a,int b){
		return x[a]<x[b];
	});
	//x y x y ...
	for(int i=1;i<=t;++i)h[i]=h[i-1]+x[p[i]];
	long long ans=0;
	for(int i=0;i<=t;++i){
		if(h[i]>m)continue;
		long long z=m-h[i],gs=i;
		int A=x[w],B=y[w];
		gs+=z/(A+B)*2;z%=(A+B);
		if(z>=A)++gs;
		ans=max(ans,gs);
	}
	printf("%lld\n",ans);
	return 0;
}
