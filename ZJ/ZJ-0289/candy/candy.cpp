#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

typedef long long ll;

inline ll readl(){
	ll x=0,y=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')y=-y;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}
	return x*y;
}
void writel(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar('0'+x);
	else writel(x/10),writel(x%10);
}

const ll N=1e5+10;
ll n,m;
struct Node{ll x,y;}a[N];
bool cmp2(Node x,Node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=readl();m=readl();
	for(ll i=1;i<=n;i++)
		a[i].x=readl(),a[i].y=readl();
	ll t=2e10+5;
	for(ll i=1;i<=n;i++)
		t=min(t,a[i].x+a[i].y);
	sort(a+1,a+n+1,cmp2);
	ll s=0,ans=m/t*2;
	for(ll i=1;i<=n;i++){// [1,i]
		s+=a[i].x;
		ll now=i+(m-s)/(t)*2;
		ans=max(ans,now);
	}
	writel(ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
