#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
typedef long long ll;
using namespace std;
namespace FastIO{
	template<typename T=int>T read(){
		T x=0;int f=1;char c=getchar();
		while(!isdigit(c)){if(c=='-') f=~f+1;c=getchar();}
		while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48),c=getchar();
		return x*f;
	}
	template<typename T>void write(T x){
		if(x<0) putchar('-'),x=~x+1;
		if(x>9) write(x/10);
		putchar(x%10+'0');
	}
	template<typename T>void Write(T x,char c='\n'){
		write(x),putchar(c);
	}
}
using namespace FastIO;
int a[5005],w[22],id[22],c[22];
void Yorushika(int C){
	int n=read(),m=read(),ans=0;
	for(int i=0;i<n;i++) a[i]=read();
	if(C==18){
		ll ans=1;
		for(int i=1;i<=n;i++) ans=ans*2%998244353;
		Write(ans);return;
	}
	for(int S=0;S<1<<n;S++){
		for(int i=0;i<n;i++) w[i]=(S&(1<<i))?1:2;
		for(int i=0;i<n;i++) id[i]=i,c[i]=0;
		sort(id,id+n,[](int A,int B){return a[A]*w[B]>a[B]*w[A];});
		int now=m,ok=1;
		for(int i=0;i<n;i++){
			if(w[id[i]]<=now){
				int has=0;
				for(int j=i+1;j<n;j++)
					if(a[id[j]]>a[id[i]]&&w[id[j]]==2) has=1;
				if(has==1&&w[id[i]]==1&&now==2) ok=0;
				now-=w[id[i]];
			}
		}
	//	printf("%d %d\n",S,ok);
		ans+=ok;
	}
	Write(ans);
}
int main(){
	file("sale");
	int C=read(),Tc=read();
	while(Tc--) Yorushika(C);
	return 0;
}
/*
1 1
5 2
314776864 314776864 569094884 254318020 284547442
*/
