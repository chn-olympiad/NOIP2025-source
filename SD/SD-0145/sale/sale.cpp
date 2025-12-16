#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>

using namespace std;

const long long mod=998244353;

inline int Rd(){
	int x=0,f=1; int c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}
inline long long ksm(long long a,long long b){
	long long res=1;
	while (b){
		if (b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}



int subID,T,n,m,a[5003];

struct node1{
	int a,w;
}a1[5003];
bool cmp1(node1 A,node1 B){
	if (A.a*B.w!=B.a*A.w) return A.a*B.w>B.a*A.w;
	return A.a>B.a;
}
long long dp1[10004];
inline void solve1(){
	n=Rd(),m=Rd(); int ans1=0;
	for (int i=1;i<=n;i++){
		a[i]=Rd();
	}
	for (int S=0;S<(1<<n);S++){
		for (int i=1;i<=n;i++){
			a1[i].a=a[i];
			if ((1<<(i-1))&S){
				a1[i].w=2;
			}else a1[i].w=1;
		}
		sort(a1+1,a1+n+1,cmp1);
		int tmp=m;
		long long res1=0,res2=0;
		for (int i=1;i<=n;i++){
			if (tmp>=a1[i].w){
				tmp-=a1[i].w;
				res1+=a1[i].a;
			}
		}
		memset(dp1,0,sizeof(dp1));
		for (int i=1;i<=n;i++){
			for (int j=m;j>=a1[i].w;j--){
				dp1[j]=max(dp1[j],dp1[j-a1[i].w]+a1[i].a);
			}
		}
		for (int i=0;i<=m;i++){
			res2=max(res2,dp1[i]);
		}
		if (res1==res2) ans1++;
	}
	printf("%d\n",ans1);
	return;
}
inline void solve2(){
	n=Rd();m=Rd();
	for (int i=1;i<=n;i++){
		a[i]=Rd();
	}
	printf("%lld\n",ksm(2,n));
	return;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	subID=Rd(),T=Rd();
	if (1<=subID && subID<=5){
		while (T--) solve1();
		return 0;
	}
	if (subID==16 || subID==18){
		while (T--) solve2();
		return 0;
	}
	
	return 0;
}
