#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10,inf = LLONG_MAX;
struct node{
	int x,y;
} a[N];
int n,m,k,l,r,t,mn = inf,num,s[N],f[N],ans;

bool cmp(node q,node p)
{
	return q.x < p.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	for(int i = 1; i <= n; i++){
		if(mn > a[i].x + a[i].y){
			mn = a[i].x + a[i].y;
			l = a[i].x,r = a[i].y;
		}
	}
	ans = num = m / mn * 2;
	k = m % mn;
	sort(a + 1,a + 1 + n,cmp);
	for(int i = 1; i <= n; i++) s[i] = s[i-1] + a[i].x;s[n+1] = inf;
	for(int i = 1,j = k; j <= m; i++,j += (i & 1 ? r : l)){
		while(s[t+1] <= j) t++;
		ans = max(ans,num + t);
		if(max(l,r) < a[t].x) break;
		num--;
		if(num < 0) break;
	}
	printf("%lld\n",ans);
	return 0;
}
/*
2 10
4 1
3 3
3 15
1 7
2 3
3 1
*/
