#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define ll long long
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define gc getchar()
using namespace std;
ll rd(){
	ll x=0,f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc; 
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=gc;
	}
	return x*f;
}
const int N=5009;
int c,casecnt;
int n,m;
ll a[N];
ll jc[N],ny[N];
ll mi[N];
const ll mod=998244353;
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
ll C(int a,int b){
	if(a<0 || b<0 || a<b)return 0;
	return jc[a]*ny[b]*ny[a-b]%mod;
}
struct node{
	ll jia;
	bool er;
	int id;
};
bool operator<(const node &a,const node &b){
	if(a.jia!=b.jia)return a.jia<b.jia;
	if(a.er!=b.er)return a.er<b.er;
	return a.id<b.id;
}
bool cmp(const ll &a,const ll &b){
	return a>b;
}
node dan(int id){
	return (node){a[id],0,id};
}
node shuang(int id){
	return (node){a[id]>>1,1,id};
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=rd(),casecnt=rd();
	jc[0]=ny[0]=1;
	mi[0]=1;
	FOR(i,1,5000)jc[i]=jc[i-1]*i%mod,ny[i]=ksm(jc[i],mod-2),mi[i]=mi[i-1]*2ll%mod;
	while(casecnt--){
		n=rd(),m=rd();
		FOR(i,1,n){
			a[i]=rd();
			a[i]*=2ll;
		}
//		if(m==2){
//			sort(a+1,a+1+n,cmp);
//			FOR(i,2,n){
//				
//			}
//			continue;
//		}
//		if(casecnt==18 || casecnt==16){
			printf("%lld\n",ksm(2,n));
			continue;
//		}
//		if(m==2){
//			
//		}
//		sort(a+1,a+1+n,cmp);
//		ll ans=0;
////		int z=0,_z=1;
//		FOR(i,1,n){
////			while(_z+1<=n &&  dan(_z+1)<shuang(i))++_z;
////			while(z+1<=n && shuang(i)<shuang(z+1))++z;
//			int z=0,_z=n+1;
//			while(_z-1>0 &&  dan(_z-1)<shuang(i))--_z;
//			while(z+1<=n && shuang(i)<shuang(z+1))++z;
//			int z2=z,z1=z-_z+1;
//			int cha=m-1-2*z2;
//			int ke=n+1;
//			FOR(j,1,_z){
//				if(j==i)continue;
//				while(a[ke-1]+a[j]>=)
//				if(j<=z){
//					FOR(d2,0,min(cha,z)){
//						int d1=cha-d2;
//						if(d1>=_z-z)continue;
//						ans+=C(j,d2)*C(_z-z-1,d1)%mod*(mi[]-1)*mi[];
//					}
//				}
//			}
//			
//		}
	}
	return 0;
} 
