#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m,ans,res,minn,rmin,maxx,maxn,mi,rmi;
int a[50005],pw[50005] = {1};
int v[15];
struct node{
	int x,y;
}s[50005];
bool cmp(node x,node y){
	if(x.x == y.x) return x.y > y.y;
	return x.x > y.x;
}
void dfs(int x){
	if(x == 0){
		for(int i = 1;i <= n;i++) s[i].x = a[i] / v[i],s[i].y = a[i];
		sort(s + 1,s + n + 1,cmp);
		res = m,maxx = 0,minn = 10000000000,rmin = 10000000000,maxn = 0,mi = 10000000000,rmi = 10000000000;
		for(int i = 1;i <= n;i++){
//			printf("%lld %lld\n",s[i].y / 2,s[i].y / s[i].x);
			if(s[i].y / s[i].x <= res){
				res -= s[i].x / s[i].y;
				if(s[i].x / s[i].y == 1 && s[i].y < minn) rmin = minn,minn = s[i].y;
				else if(s[i].x / s[i].y == 1 && s[i].y >= minn && s[i].y < rmin) rmin = s[i].y;
				if(s[i].x / s[i].y == 2) maxn = max(maxn,s[i].y);
			}
			else{
				if(s[i].y / s[i].x == 2 && s[i].y > maxx) maxx = max(maxx,s[i].y);
				if(s[i].x / s[i].y == 1 && s[i].y < mi) rmi = mi,mi = s[i].y;
				else if(s[i].x / s[i].y == 1 && s[i].y >= mi && s[i].y < rmi) rmi = s[i].y;
			}
		}
		if(rmin == 10000000000) rmin = 0;
		if(minn == 10000000000) minn = 0;
		if(mi == 10000000000) mi = 0;
		if(rmi == 10000000000) rmi = 0; 
//		printf("%lld %lld %lld\n",mi,rmi,maxn);
		if(rmin + minn < maxx || (rmi + mi > maxn && maxn)) return ;
		ans++;
		return ;
	}
	v[x] = 1;
	dfs(x - 1);
	v[x] = 2;
	dfs(x - 1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	for(int i = 1;i <= 5005;i++) pw[i] = (pw[i - 1] * 2) % 998244353;
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
			a[i] *= 2;
		}
		ans = 1;
		sort(a + 1,a + n + 1);
		if(m == 2 * n - 1){
			ans = pw[n];
			printf("%lld\n",ans);
			continue;
		}
		else if(n <= 10){
			ans = 0;
			dfs(n);
			printf("%lld\n",ans);
			continue;
		}
	} 
	return 0;
} 
