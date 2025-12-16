#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<set>
#include<map>
#include<string>
#include<cstring>
#define r read()
using namespace std;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return x*f;
}
const int N=5e3+10,mod=998244353;
int c,T,n,m,v[N];
long long quick_power(long long bas,int k){
	long long res=1;
	while(k){
		if(k&1)res=res*bas%mod;
		bas=bas*bas%mod;
		k=k>>1;
	}
	return res;
}
namespace T1{
	struct Node{
		int v,bl,id;
	}a[10];
	void INIT(){
		for(int i=1;i<=n;i++)a[i].v=v[i],a[i].bl=1,a[i].id=i;
	}
	void divide(int x){
		int cnt=0;
		while(x){
			++cnt;
			if(x&1) a[cnt].bl=2;
			x>>=1;
		}
	}
	void ddt(int x,long long &res,int s){
		int cnt=0;
		while(x){
			++cnt;
			if(x&1){
				if(s>=a[cnt].bl){
					s-=a[cnt].bl;
					res+=a[cnt].v;
				}
				else{
					res=0;
					return;
				}
			}
			x>>=1;
		}
	}
	bool cmp(Node x,Node y){
		if(x.v*y.bl!=y.v*x.bl)return x.v*y.bl>y.v*x.bl;
		return x.id<y.id;
	}
	bool check(){
		int sum=m;
		long long ans1=0,ans2=0,tmp=0;
		sort(a+1,a+n+1,cmp);
		int i=0;
		while(i<n){
			if(sum>=a[i+1].bl){
				ans1+=a[i+1].v;
				sum-=a[i+1].bl;
			}
			++i;
		}
		int szj=(1<<n)-1;
		for(int j=0;j<=szj;j++){
			tmp=0;
			ddt(j,tmp,m);
			ans2=max(ans2,tmp);
		}
		return ans1==ans2;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=r,T=r;
	while(T--){
		n=r,m=r;
		for(int i=1;i<=n;i++)v[i]=r;
		if(c==18||c==16)printf("%lld\n",quick_power(2,n));
		else if(c==17){
			sort(v+1,v+n+1);
			long long ans=quick_power(2,n);
			if(v[1]*2>v[2]&&v[1]!=v[2])--ans;
			printf("%lld\n",ans);
		}
		else if(n<=10){
			int szj=(1<<n)-1,ans=0;
			for(int i=0;i<=szj;i++){
				T1::INIT();
				T1::divide(i);
				if(T1::check())++ans;
			}
			printf("%d\n",ans);
		}
	}
	return 0;
}
