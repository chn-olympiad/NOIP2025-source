#include<bits/stdc++.h>
#define mod 998244353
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
const int NN=5000,N=50000;
int a[N+5];//1<=ai<=1e9
int C[NN+5][NN+5];
struct apple{
	int x,y,w;
	bool operator<(const apple &other)const{
		int A=w*other.y,B=other.w*y;
		if(A!=B)return A>B;
		if(w!=other.w)return w>other.w;
		return x<other.x;
	}
}e[N+N+5];
int em[N+5],ok[N+5];
int p1[N+5],p2[N+5],pp[N+N+5];
int a1[N+N+5],a2[N+N+5];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=NN;++i){
		C[i][0]=1;
		for(int j=1;j<=i;++j){
			if((C[i][j]=C[i-1][j]+C[i-1][j-1])>=mod)C[i][j]-=mod;
		}
	}
	em[0]=1;for(int i=1;i<=NN;++i)em[i]=2*em[i-1]%mod;
	int c=read(),T=read();
	while(T--){
		int n=read(),m=read();//1<=n<=5000,1<=m<=2n-1
		for(int i=1;i<=n;++i){
			a[i]=read();
			e[i].x=i,e[i].y=1,e[i].w=a[i];
			e[i+n].x=i,e[i+n].y=2,e[i+n].w=a[i];
		}
		int nn=n+n;
		sort(e+1,e+nn+1);
		for(int i=1;i<=nn;++i){
			if(e[i].y==1)p1[e[i].x]=i;
			else p2[e[i].x]=i;
		}
		for(int i=1;i<=n;++i)pp[p1[i]]=p2[i],pp[p2[i]]=p1[i],ok[i]=0;
		int he=0;
		for(int i=1;i<=nn;++i){
			a1[i]=a1[i-1]+(e[i].y==1),a2[i]=a2[i-1]+(e[i].y==2);
			if(e[i].y!=2){
				continue;
			}
			int k=i+1,h1=0;
			int sx=m-2,bx=0,B1=0,B2=0;
			for(int j=i-1;j>=1;--j){
				while(1){
					if(pp[j]==i)break;
					if(e[j].y!=1||e[j].w>=e[i].w)break;
					int d1=a1[j-1]-(pp[i]<j),d2=a2[j-1]+B2-(pp[j]<i);
					int x=d2,y=d1-d2,cj=sx-x;
					if(cj<0||cj>y+x)break;
					while(k<=nn&&e[j].w+e[k].w>=e[i].w)h1+=(e[k].y==1),++k;
					int hb=x+y+h1+B1+bx+(pp[i]<j)+(pp[j]>i);
					he=(he+1ll*em[n-hb]*C[y+x][cj])%mod;
					break;
				}
				if(ok[e[j].x]==i)sx-=2,++bx,--B1,--B2;
				else{
					ok[e[j].x]=i;
					if(e[j].y==1)++B1;
					else ++B2;
				}
			}
		}
		he=(he+mod)%mod;
		int ans=(em[n]-he+mod)%mod;
		printf("%d\n",ans);
	}
	return 0;
}
