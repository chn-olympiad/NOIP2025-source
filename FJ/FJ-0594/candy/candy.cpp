#include<bits/stdc++.h>
using namespace std;
#define pll pair<long long,long long>
#define fi first
#define se second
long long n,m,mi=2000000009,mi_,ans=0,res=0,m_;
pll a[100005];
bool cmp(pll A,pll B){
	return A.fi<B.fi;
}
long long work(){
	for(int i=1;i<=n&&m>=a[i].fi&&a[i].fi<=(mi/2);i++){
		if(i==mi_) continue;
		res++;
		m-=a[i].fi;
	}
	ans+=(m/mi)*2;
	m-=(ans/2)*mi;
	if(m>=a[mi_].fi) ans++;
	return ans+res;
}
long long work1(){
	ans=res=0;m=m_;
	ans+=(m/mi)*2;
	m-=(ans/2)*mi;
	for(int i=1;i<=n&&m>=a[i].fi&&a[i].fi<=(mi/2);i++){
		res++;
		m-=a[i].fi;
	}
	return ans+res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);m_=m;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].fi,&a[i].se);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].fi+a[i].se<=mi){
			mi=a[i].fi+a[i].se;
			mi_=i;
		}
	}
	long long ans1=work(),ans2=work1();
	printf("%lld",max(ans1,ans2));
	return 0;
}
