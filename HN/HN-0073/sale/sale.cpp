#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
#include<string.h>
#include<algorithm>
#include<queue>
#include<set>
#include<unordered_map>
#include<bitset>
#include<random>
#define ci const int
#define ic inline ci
#define iv inline void
#define ll long long
#define ull unsigned ll
#define int ll
#define gc getchar_unlocked
#define pc putchar
#define mod 998244353ll
ic re();iv pr(ci x);iv prs(ci x);iv prn(ci x);
ic Max(ci a,ci b){return a>b?a:b;}
ic Min(ci a,ci b){return a<b?a:b;}
iv gma(int&a,ci b){a=Max(a,b);}
iv gmi(int&a,ci b){a=Min(a,b);}
iv swp(int&a,int&b){a^=b^=a^=b;}
ic fpow(int a,int b=mod-2,ci p=mod){
	int c=1;
	while(b){
		if(b&1)c=c*a%p;
		a=a*a%p,b>>=1;
	}return c;
}
#define N 5003
int n,m,a[N];
int mul[N],inv[N];
ic C(ci n,ci m){return n<m?0:mul[n]*inv[m]%mod*inv[n-m]%mod;}
struct bf{
	int a,w,id;
	bf(ci x=0,ci y=0,ci z=0){a=x,w=y,id=z;}
	bool operator<(const bf x)const{
		return 
		a*x.w==x.a*w?
			a==x.a?
				id<x.id:
				a>x.a:
			a*x.w>x.a*w;
	}
}wow[13];
bool vis[13];
iv debug(int x,const char*c="\n"){
	for(int i=0;i<n;++i)
		pr(1+((x>>i)&1));
	printf(c);
}
iv brf(){
	ci nn=1<<n;
	int ans=0;
	for(int s=0;s<nn;++s){
		for(int i=1;i<=n;++i)
			wow[i]=bf(a[i],1+((s>>i-1)&1),i),
			vis[i]=0;
		std::sort(wow+1,wow+n+1);
		int lst=m;
		for(int i=1;i<=n;++i)
			if(lst>=wow[i].w)vis[i]=1,lst-=wow[i].w;
		if(!lst){
			int op=0;
			int all=0,bll=0;
			for(int i=n;i;--i)
				if(vis[i]&&wow[i].w==1){
					all+=wow[i].a;
					if(op){op=2;break;}
					else op=1;
				}
			if(op<2){
				++ans;
				continue;
			}
			op=0;
			for(int i=1;i<=n;++i)
				if(!vis[i]&&wow[i].w==2){
					bll=wow[i].a;op=1;break;
				}
			if(!op||bll<=all){
				++ans;continue;
			}
			// debug(s," v1 "),prs(all),prn(bll);
		}else{
			int op=0;
			int all=0,bll=0;
			for(int i=n;i;--i)
				if(vis[i]&&wow[i].w==1){
					all+=wow[i].a;
					op=1;
					break;
				}
			if(!op){
				++ans;
				continue;
			}op=0;
			for(int i=1;i<=n;++i)
				if(!vis[i]&&wow[i].w==2){
					bll=wow[i].a;op=1;break;
				}
			if(!op||bll<=all){
				++ans;continue;
			}
			// debug(s," v2 "),prs(all),prn(bll);
		}
	}prn(ans);
}
iv me2(){
	std::sort(a+1,a+n+1);
	ci pos=std::upper_bound(a+1,a+n+1,a[n]>>1)-a;
	int del=0;
	for(int i=pos;i<n;++i){
		ci p=std::upper_bound(a+1,a+n+1,a[n]-a[i]-1)-a-1;
		(del+=fpow(2,p))%=mod;
	}
	prn((fpow(2,n)+mod-del)%mod);
}
iv wkspB(){
	int del=0;
	ci lim=Min(n,m-2);
	for(int i=!(m&1);i<=lim;i+=2)
		(del+=C(n,i)-1)%=mod;
	prn((fpow(2,n)-del+mod)%mod);
}
iv work(ci opt){
	n=re(),m=re();
	for(int i=1;i<=n;++i)a[i]=re();
	if(opt==18)return prn(fpow(2,n));
	if(opt<=5)return brf();
	if((opt>=7&&opt<=9)||(opt==14||opt==15))return me2();
	if((10<=opt&&opt<=12)||(19==opt||20==opt))return wkspB();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	mul[0]=inv[0]=1;
	for(int i=1;i<=5000;++i)
		mul[i]=mul[i-1]*i%mod;
	inv[5000]=fpow(mul[5000]);
	for(int i=5000-1;i;--i)
		inv[i]=inv[i+1]*(i+1)%mod;
	ci opt=re(),TT=re();
	for(int T=TT;T--;)work(opt);
	//,fprintf(stderr,"%d\n",T);
}
void pri(ci x){if(x>9)pri(x/10);pc(x%10^48);}
iv pr(ci x){if(x<0)pc('-'),pri(-x);else pri(x);}
iv prs(ci x){pr(x),pc(32);}
iv prn(ci x){pr(x),pc(10);}
ic re(){
	int x=0;char f=0,c=gc();
	while(c<'0'||c>'9')f|=(c=='-'),c=gc();
	while(c<='9'&&c>='0')x=x*10+(c^48),c=gc();
	return f?-x:x;
}
/*
!noip@Nov29,2025:dream

g++ -O2 -static 2.cpp -o 2
/usr/bin/time -f "%e s\n%M KB" ./2

1,2,3,4,5
7,8,9
14,15,18
*/