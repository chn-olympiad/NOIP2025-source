#include<algorithm>
#include<cstring>
#include<utility>
#include<cstdio>
using namespace std;
using LL=long long;
using PII=pair<int,int>;
const int SIZI=(1<<16)-1;
char bufi[SIZI];	char *Si=bufi,*Ti=bufi;
#define load() (Ti=bufi+fread(Si=bufi,1,SIZI,stdin))
#define gc() (((Si==Ti)&&(load(),Si==Ti))?EOF:(*Si++))
template<class T=int>
inline T read(){
	T x=0;	int f=1;	char ch=gc();
	for(;(ch<'0')||(ch>'9');ch=gc())
		(ch=='-')&&(f=-1);
	for(;(ch>='0')&&(ch<='9');ch=gc())
		x=x*10+ch-'0';
	return x*f;
}
const int SIZO=(1<<16)-1;
char bufo[SIZO];	int bufoidx;
#define flush() (fwrite(bufo,1,bufoidx,stdout),bufoidx=0)
#define pc(c) ((bufoidx==SIZO)&&flush(),bufo[bufoidx++]=c)
template<class T=int>
inline void write(T x){
	if(x<0){
		pc('-');	x=-x;
	}
	static int stk[20];	int top=0;
	do{
		stk[++top]=x%10;	x/=10;
	}
	while(x);
	for(;top;pc('0'+stk[top--]));
	pc('\n');	return;
}
const int N=5010,P=998244353;
inline int qpow(int a,int b){
	int res=1;
	for(;b;a=1ll*a*a%P,b>>=1)
		(b&1)&&(res=1ll*res*a%P);
	return res;
}
int C,_,n,m;	int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();	_=read();
	while(_--){
		n=read();	m=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		if(n<=10){
			static PII w[N];	int res=0;
			for(int s=0;s<(1<<n);s++){
				for(int i=1;i<=n;i++)
					w[i]=PII(a[i],((s>>(i-1))&1)+1);
				sort(w+1,w+n+1,[](PII a,PII b){
					int v1=a.first*b.second,v2=b.first*a.second;
					return (v1!=v2)?(v1>v2):(a.first>b.first);
				});
				LL sum=0;	int mm=m;
				for(int i=1;i<=n;i++)
					if(mm>=w[i].second){
						sum+=w[i].first;	mm-=w[i].second;
					}
				mm=m;	static LL f[15][25];
				memset(f[0],0,sizeof f[0]);
				for(int i=1;i<=n;i++){
					for(int j=0;j<=m;j++)
						f[i][j]=f[i-1][j];
					int fi=w[i].first,se=w[i].second;
					for(int j=0;j<=m-se;j++)
						f[i][j+se]=max(f[i][j+se],f[i-1][j]+fi);
				}
				res+=(sum==f[n][m]);
			}
			write(res);	continue;
		}
		bool flag=true;
		for(int i=2;i<=n;i++)
			if(a[i]!=a[i-1]){
				flag=false;	break;
			}
		if(flag||(m==n+n-1)){
			write(qpow(2,n));	continue;
		}
		if(m==2){
			sort(a+1,a+n+1);	int tar=a[n],res=0;
			for(int i=n-1,pos;i;i--){
				if((pos=upper_bound(a+1,a+n+1,tar-a[i])-a)>=i)
					break;
				((res+=qpow(2,pos-1))>=P)&&(res-=P);
			}
			for(int i=n;i;i--){
				int v=lower_bound(a+1,a+n+1,tar-a[i])-a;
				for(int j=v;j<i;j++)
					((res+=qpow(2,j-1))>=P)&&(res-=P);
			}
			write(res);	continue;
		}
		if(m==n+n-2){
			write(qpow(2,n)-(n&1));	continue;
		}
		write(qpow(2,n));
	}
	flush();	return 0;
}
