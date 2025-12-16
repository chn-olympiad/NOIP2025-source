#include<cstdio>
#include<algorithm>
typedef long long LL;
const int N=5010;
const LL Mod=998244353;
int c,T,n,m;
LL ans,res,res2;
int a[N],p[N];
int w[N];
int stk[N],top;
LL f[N<<1];
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
inline LL pow(LL a,LL k){
	LL res=1;
	while(k)k&1?res=res*a%Mod:0,a=a*a%Mod,k>>=1;
	return res;
}
inline void Data1(){
	for(int s=0,tm;s<1<<n;++s){
		res=0,res2=0,tm=m;
		for(int i=1;i<=n;++i)w[i]=1+(s>>(i-1)&1);
		for(int i=1;i<=m;++i)f[i]=0;
		std::sort(p+1,p+n+1,[](const int &x,const int &y){return a[x]*w[y]==a[y]*w[x]?(a[x]==a[y]?x<y:a[x]>a[y]):a[x]*w[y]>a[y]*w[x];});
		for(int i=1;i<=n;++i)if(tm>=w[p[i]])
			tm-=w[p[i]],res+=a[p[i]];
		for(int i=1;i<=n;++i)for(int j=m;j>=w[i];--j)
			f[j]=std::max(f[j],f[j-w[i]]+a[i]),res2=std::max(res2,f[j]);
		ans+=(res==res2);
	}
	printf("%lld\n",ans);
}
inline void Data2(){
	for(int i=2;i<=n&&a[i]*2>a[1];++i)for(int j=i+1;j<=n;++j){
		if(a[i]+a[j]>=a[1])ans=(ans+pow(2,n-j))%Mod;
	}
	for(int i=2;i<=n;++i)if(a[i]*2<=a[1]){
		ans=(ans+pow(2,n-i+1))%Mod;
		break;
	}
//	for(int i=1;i<=n;++i)
	printf("%lld\n",(ans+pow(2,n-1))%Mod);
}
inline void Data3(){
	
}
inline void solve(){
	n=read(),m=read(),ans=0;
	for(int i=1;i<=n;++i)
		a[i]=read(),p[i]=i;
	std::sort(a+1,a+n+1,[](const int &a,const int &b){return a>b;});
	if(c<=5)Data1();
	else if(m==2)Data2();
	else if(c==16||c==18)printf("%lld\n",pow(2,n));
	else if(c==17)printf("%lld\n",pow(2,n)-(a[n]*2>a[n-1]&&a[n]!=a[n-1]));
}
int main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--)solve();
	return 0;
}
/*
40 pts at 11:24
52 pts at 11:36
*/
