#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int x,y;
}a[100005];
int n,m,minn = 100000000000,id,f,ans,minx = 100000000000;
bool flag[100005];
bool cmp(node x,node y){
	return x.x < y.x;
}
void solve(){
	minx = 100000000000;
	int t = 0;
	for(int i = 1;i <= n;i++){
		if(flag[i] == 1) t = a[i].y;
		else t = a[i].x;
		if(t < minx){
			minx = t;
			id = i;
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x + a[i].y < minn){
			minn = a[i].x + a[i].y;
			id = i,f = a[i].x;
		}
	}
	minx = f;
//	sort(a + 1,a + n + 1,cmp);
	ans += (m / minn) * 2;
	m = m % minn;
	while(1){
		solve();
		if(m < minx) break;
		m -= minx;
		ans++;
		flag[id] = !flag[id];
	}
	int f = ans - 100;
	m += minn * 50;
	while(1){
		solve();
		if(m < minx) break;
		m -= minx;
		f++;
		flag[id] = !flag[id];
	}
	printf("%lld",max(f,ans));
	return 0;
} 
