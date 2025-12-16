#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<vector>
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
using namespace std;
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
int c,T;
const int mod=998244353;
const int N=5005;
int a[N];
ll qpow(ll a,ll b,ll p){
	ll res=1;
	while(b){
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
int an=0;
int b[N];
struct node{
	int a,b,c;
	double d;
}t[N];
bool cmp(node a,node b){
	double c=a.a*1.0/a.b;
	double d=b.a*1.0/b.b;
	if(c!=d){
		return c>d;
	}
	else if(a.a!=b.a) return a.a>b.a;
	else return a.c<b.c;
}
ll f[N];
int n,m;
void pan(){
	FOR(i,1,n){
		t[i].a=a[i];
		t[i].b=b[i];
		t[i].c=i;
	}
	sort(t+1,t+n+1,cmp);
	ll k=0;
	ll w=m;
	FOR(i,1,n){
		if(w>=t[i].b){
			w-=t[i].b;
			k+=t[i].a;
		}
	}
	w=m;
	FOR(i,0,w) f[i]=0;
	FOR(i,1,n){
		FOR(j,0,w){
			if(j+t[i].b<=w) f[j]=max(f[j+t[i].b]+t[i].a,f[j]);
		}
	}
	ll kk=0;
	FOR(i,0,w) kk=max(kk,f[i]);
	if(k==kk) ++an;
//	else {
//		FOR(i,1,n){
//			cout<<t[i].a<<" ";
//		}puts("");
//		FOR(i,1,n){
//			cout<<t[i].b<<" ";
//		}puts("");
//		cout<<k<<" "<<kk<<endl;
//	}
}
void dfs(int x){
	if(x>n){
		pan();
		return ;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
void bl(){
	an=0;
	dfs(1);
	printf("%d\n",an);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=iread();
	T=iread();
	while(T--){
		
	n=iread();
	m=iread();
	FOR(i,1,n) a[i]=iread();
	int fla=0;
	FOR(i,2,n){
		if(a[i]!=a[i-1]){
			fla=1;
			break;
		}
	}
	if(fla){
		if(m==2*n-1){
			ll res=qpow(2,n,mod);
			printf("%lld\n",res);
		}
		else {
			if(m==2&&n>10){
				ll ans=0;
				sort(a+1,a+n+1);
				int dmax=a[n];
				FOR(B,2,n){
					rop(A,1,B){
						if(a[A]+a[B]<dmax) continue;
						if(dmax*1.0/2>a[B]) continue;
						ans=(ans+qpow(2,A-1,mod))%mod;
					}
				}
				++ans;
				if(ans>=mod) ans-=mod;
				int fz=0;
				FOR(i,1,n){
					if(dmax*1.0/2<a[i]) break;
					fz=i;
				}
				if(fz) ans=(ans+qpow(2,fz,mod))%mod;
				printf("%lld\n",ans);
			}
			else bl();
		}
	}
	else {
		ll res=qpow(2,n,mod);
		printf("%lld\n",res);
	}
		
	}
	return 0;
}

