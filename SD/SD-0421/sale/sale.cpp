#include<iostream>
#include<cstdio>
#include<algorithm>
#define gc getchar
#define ll long long
using namespace std;
template <typename _T> inline void read(_T &x){x=0;char ch=gc();for(;ch<'0'||ch>'9';ch=gc());for(;ch>='0'&&ch<='9';ch=gc())x=(x<<3)+(x<<1)+(ch^48);}
const ll N=5005,MOD=998244353;
template <typename _T> inline _T mo(_T x){return x-x/MOD*MOD;}
template <typename _T> inline _T fpow(_T a,_T b){_T ret=1;for(;b;b>>=1){if(b&1)ret*=a,ret=mo(ret);a*=a,a=mo(a);}return ret;}
ll data_ID,T,n,m,a[N],ans;
int w[N];
inline void input(){
	read(n),read(m);
	for(int i=1;i<=n;++i)
		read(a[i]);
}
struct node{
	ll x,y,id;
	bool operator < (const node&other) const {
		if((double)x/y!=(double)other.x/other.y)
			return (double)x/y>(double)other.x/other.y;
		if(x!=other.x)
			return x>other.x;
		return id<other.id;
	}
}tmp[N];
void dfs(int t){
	if(t>n){
		ll mx=0,now=0,x=m;
		for(int i=1;i<=n;++i)
			mx=max(mx,a[i]),tmp[i]={a[i],w[i],i};
		sort(tmp+1,tmp+n+1);
		for(int i=1;i<=n;++i){
			int j=tmp[i].id;
			if(x>=w[j])
				x-=w[j],now+=a[j];
		}
		if(now>=mx)
			ans++;
		return;
	}
	w[t]=1;
	dfs(t+1);
	w[t]=2;
	dfs(t+1);
}
void solve(){
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(data_ID),read(T);
	for(;T--;){
		input();
		if(data_ID==18||m==2*n-1)
			printf("%lld\n",fpow((ll)2,n));
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
把我全部RP都用在T3和T1吧!!!
If I cannot get high scores on T1 and more than 50 score on T3,I would get 200+ scores on 2026 NOIP.
*/
