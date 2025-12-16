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
ll n;
ll a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=readl();
	for(ll i=1;i<=n;i++)
		a[i]=readl(),s[i]=s[i-1]+a[i];
	ll q=readl();
	while(q--){
		
		for(ll i=1;i<=n;i++){
			
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
