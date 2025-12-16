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
int n;
const int N=100099;
ll m;
ll mishuang=1e18;
ll ans=0;
ll a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	FOR(i,1,n){
		ll x=rd(),y=rd();
		mishuang=min(mishuang,x+y);
		a[i]=x;
	}
//	ans+=m/mishuang*2ll;
//	m%=mishuang;
//	printf("%lld %lld %lld\n",mishuang,m,ans);
	sort(a+1,a+1+n);
	ll sum=0,ans=m/mishuang*2ll;
	FOR(i,1,n){
		sum+=a[i];
		ans=max(ans,i+(m-sum)/mishuang*2ll);
	}
	printf("%lld\n",ans);
	return 0;
} 
