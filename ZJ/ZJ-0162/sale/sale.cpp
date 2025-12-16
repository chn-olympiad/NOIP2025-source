#include<iostream>
#include<algorithm>
#define int long long
const int N=5e3+10;
const int M=2*N-1;
const int mod=998244353;
using namespace std;
namespace IO{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-f;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}return x*f;
	}
	void print(int x){
		if(x<0){
			x=-x;
			putchar('-');
		}
		if(x>9)print(x/10);
		putchar(x%10+'0');
	}
	inline void put(int x){print(x);putchar('\n');}
}using namespace IO;
int C,T,n,m,v[N];
namespace solve1{
	int f[M],w[N];
	inline int get(int S,int i){return (S>>(i-1))&1;}
	struct Node{int w,v,id;}a[N];
	bool cmp(Node x,Node y){
		if(x.v==y.v&&x.v*y.w==x.w*y.v)return x.id<y.id;
		else if(x.v*y.w==x.w*y.v)return x.v>y.v;
		return x.v*y.w>x.w*y.v;
	}
	inline void MAIN(){
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=0;i<=n;i++)w[i]=0;
		int ans=0;
		for(int S=0;S<(1<<n);S++){
			for(int i=0;i<=m;i++)f[i]=0;
			for(int i=1;i<=n;i++)w[i]=(get(S,i)==0?1:2);
			for(int i=1;i<=n;i++)a[i]={w[i],v[i],i};
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					f[j]=max(f[j],f[j-w[i]]+v[i]);
			sort(a+1,a+n+1,cmp);
			int sum=0,x=m;
			for(int i=1;i<=n;i++){
				if(a[i].w>x)continue;
				sum+=a[i].v;x-=a[i].w;
			}if(sum==f[m])ans++;
		}put(ans);return;
	}
}
namespace solve_A{
	inline void MAIN(){
		int ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%mod;
		put(ans);return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();T=read();
	while(T--){
		n=read();m=read();
		for(int i=1;i<=n;i++)v[i]=read();
		if(C>=1&&C<=5)solve1::MAIN();
		if(C==18||C==16)solve_A::MAIN();
	}
	return 0;
}
