#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+5;
int n;
ll m;
struct node{
	ll x,y;
}a[maxn];
int k=1;
inline ll get(ll r){
	return r/(a[k].x+a[k].y)*2ll+(r%(a[k].x+a[k].y)>=a[k].x);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
	for(int i=2;i<=n;i++){
		if(a[i].x+a[i].y<a[k].x+a[k].y){
			k=i;
		}
	}
	ll ans=get(m);
	ll ans1=0;
	for(int i=1;i<=n;i++){
		if(i==k) continue;
		if(m>=a[i].x){
			m-=a[i].x;
			ans1++;
		}
		ans=max(ans,ans1+get(m));
	}
	printf("%lld",ans);
	return 0;
} 
/*
神秘贪心题，首先可以肯定的是，他一定会找到一个和最小的一直选。
如果我选了两个和不是最小的，那么肯定可以换成最小的。
剩下的糖果只有可能选第一个，排序后枚举一下选几个即可。 
*/
