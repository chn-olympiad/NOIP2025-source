#include <bits/stdc++.h>
#define ll long long
using namespace std;
namespace lch{
const int N=5005;
const int mod=998244353;
inline void add(int &x,int y){ x+=y; if(x>=mod) x-=mod; }
inline void add(int &x,ll y){ x=(x+y)%mod; }
inline int qpow(ll x,int y=mod-2){
	ll r=1;
	for(;y;x=x*x%mod,y>>=1) if(y&1) r=r*x%mod;
	return r;
}
int n,m;
int a[N];
int f[N][2];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	if(m==2*n-1){
		printf("%d\n",qpow(2,n));
		return;
	}
	int ans=0;
	for(int s=0;s<(1<<n);s++){
		int tmp=s;
		vector<array<int,2>> arr;
		vector<ll> v1,v2;
		for(int i=1;i<=n;i++){
			if(tmp&1) arr.push_back({a[i],1}),v1.push_back(a[i]);
			else arr.push_back({a[i],2}),v2.push_back(a[i]);
			tmp>>=1;
		}
		stable_sort(arr.begin(),arr.end(),[&](auto x,auto y){
			int u=x[0]*y[1],v=x[1]*y[0];
			if(u!=v) return u>v;
			return x[0]>y[0];
		});
		sort(v1.begin(),v1.end(),greater<ll>());
		sort(v2.begin(),v2.end(),greater<ll>());
		v1.insert(v1.begin(),0);
		v2.insert(v2.begin(),0);
		for(int i=1;i<v1.size();i++) v1[i]+=v1[i-1];
		for(int i=1;i<v2.size();i++) v2[i]+=v2[i-1];
		ll best=0;
		for(int i=0;i<v2.size()&&i*2<=m;i++){
			best=max(best,v2[i]+v1[min((int)v1.size()-1,m-2*i)]);
//			printf("%d %d\n",v2[i],v1[min((int)v1.size()-1,m-2*i)]);
		}
		int rem=m; ll greed=0;
		for(int i=0;i<n;i++){
			if(arr[i][1]<=rem){
				rem-=arr[i][1];
				greed+=arr[i][0];
//				printf("%d %d\n",rem,greed);
			}
		}
		if(greed==best){
			ans++;
		}
//		printf("%d: %d %d\n",s,greed,best);
	}
	printf("%d\n",ans);
}
int main(){
	int tc;
	scanf("%*d%d",&tc);
	while(tc--){
		solve();
	}
	return 0;
}

}
int main(){
#ifndef LCH
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif 
	return lch::main();
}

/*
OI 生涯要这样子结束了吗……
去年明明 AK 了 NOIP，今年怎么连 T2 都不会做 
怎么会有这么搞笑的人啊
去年省选 CE 爆了 100，没进队
今年 NOIP 直接炸。
咋回事？？
不甘心啊……
不甘心啊！！

要笑就笑吧。再会了。

100+20+48+40 @ 12:32
Farewell, OI.

upd: 想到了 tree 的 O(nm^2) @ 12:40。没写完。GG. 
*/
