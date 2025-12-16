#include<bits/stdc++.h>
#define LL long long
#define Un unsigned
#define For1(i,a,b) for(i=(a);i<=(b);++i)
#define For2(i,a,b) for(i=(a);i<(b);++i)
#define FoR1(i,a,b) for(i=(a);i>=(b);--i)
#define FoR2(i,a,b) for(i=(a);i>(b);--i)
#define pii std::pair<int,int>
#define mkp std::make_pair
#define fir first
#define sec second
#define il inline
#define pb emplace_back
#define dbg(x...) (fprintf(stderr,x),fflush(stderr))
#define FI using std::cin;std::ios::sync_with_stdio(0),cin.tie(0)
template<class T1>
il void cmin(T1 &x,T1 y){if(x>y)x=y;}
template<class T1>
il void cmax(T1 &x,T1 y){if(x<y)x=y;}
const int mod=998244353;
il int add(int x,int y){return (x+=y)<mod?x:x-mod;}
il void addd(int &x,int y){if((x+=y)>=mod)x-=mod;}
il int sub(int x,int y){return (x-=y)<0?x+mod:x;}
il void subb(int &x,int y){if((x-=y)<0)x+=mod;}
il int mul(int x,int y){return 1ll*x*y%mod;}
il void mull(int &x,int y){x=1ll*x*y%mod;}
il int pow(int x,int y){int res=1;
	while(y){
		if(y&1)mull(res,x);
		mull(x,x);
		y>>=1;
	}
	return res;
}
il int inv(int x){return pow(x,mod-2);}
const int N=5011;
int fac[N],invf[N],a[N],n,m,ty,T;
il void inic(int n){
	int i;
	fac[0]=1;
	For1(i,1,n)fac[i]=mul(fac[i-1],i);
	invf[n]=inv(fac[n]);
	FoR1(i,n-1,0)invf[i]=mul(invf[i+1],i+1);
	//dbg("inv%d\n",invf[0]);
}
il int C(int x,int y){if(y<0||y>x)return 0;return mul(fac[x],mul(invf[y],invf[x-y]));}
namespace Sbtk17{

void main(){
	int ans=(2*a[n]>a[n-1]&&a[n-1]>a[n]);
	printf("%d\n",sub(pow(2,n),ans));
}
}
namespace Sbtk16{

void main(){
	int ans=0;
	printf("%d\n",sub(pow(2,n),ans));
}
}
namespace Sbtk18{

void main(){
	int ans=0;
	printf("%d\n",sub(pow(2,n),ans));
}
}
namespace Sbtkm2{

void main(){int i,j;
	int ans=0;
	a[n+1]=0;
	j=n+1;
	For1(i,2,n){
		if(!(a[1]<2*a[i]))break;
		while(j>i&&a[j-1]+a[i]<a[1]){
			--j;
		}
		if(j<=i)j=i+1;
		addd(ans,pow(2,n+1-j));
	}
	printf("%d\n",sub(pow(2,n),ans));
}
}
namespace Sbtk13{
const int N=311;

void main(){int i,l,p;
	int ans=0;
	a[n+1]=0;
	For1(i,1,n){
		int j=m+1-(i<<1);
		if(j<=0||j+i>n)continue;
		For1(l,i,n){
			int t=n+1;
			For1(p,l,n){
				if(!(2*a[p]>a[l]))continue;
				while(t>p&&a[t-1]+a[p]<a[l]){
					--t;
				}
				if(t<=p)t=p+1;
				addd(ans,mul(mul(C(l-1,i-1),C(p-l-1,j+i-l-1)),pow(2,n+1-t)));
			}
		}
	}
	printf("%d\n",sub(pow(2,n),ans));
}
}
namespace Sbtk5{
const int N=311;
int x[N],y[N];
void main(){int i,l,p;
	int ans=0;
	a[n+1]=0;
	For2(l,0,(1<<n)){
		//dbg("L0x%x\n",l);
		int cnt1=0,cnt2=0;
		For1(i,1,n)if(l>>i-1&1)y[++cnt2]=a[i];
			else x[++cnt1]=a[i];
		x[cnt1+1]=y[cnt2+1]=0;
		int t1=1,t2=1;
		int tm=m;
		cmin(tm,n+cnt2);
		while(tm>1){
			if(x[t1]*2>y[t2])tm-=1,++t1;
			else tm-=2,++t2;
			//dbg("%d %d\n",t1,t2);
		}
		//dbg("%d\n",tm);
		if(tm==1){
			if(t1>1&&y[t2]>x[t1]+x[t1-1])++ans;
		}
	}
	printf("%d\n",sub(pow(2,n),ans));
}
}
signed main(){FI;int i;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ty>>T;
	while(T--){
		cin>>n>>m;
		inic(n);
		For1(i,1,n)cin>>a[i];
		std::sort(a+1,a+n+1,std::greater<int>());
		if(ty==16){
			Sbtk16::main();
			continue;
		}
		if(ty==17){
			Sbtk17::main();
			continue;
		}
		if(ty==18){
			Sbtk18::main();
			continue;
		}
		if(m==2){
			Sbtkm2::main();
			//if(ty)
				continue;
		}
		if(n<=10)
		{
			Sbtk5::main();
			continue;
		}
		if(n<=300)
		{
			Sbtk13::main();
			continue;
		}
	}
	return 0;
}