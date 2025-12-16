#include<bits/stdc++.h>

#define int long long

#define double long double

#define maxn 100005

#define INF (int)(1e18)

using namespace std;

int n,m,mi = INF;

struct node{
	
	int x,y;
	
}a[maxn];

bool cmp(node a,node b){
	
	return a.x < b.x;
	
}

signed main(){

	ios::sync_with_stdio(0);
	
	cin.tie(0);
	
	cout.tie(0);
	
	freopen("candy.in","r",stdin);
	
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	
	for(int i = 1;i <= n;++ i){
		
		cin >> a[i].x >> a[i].y;
		
		mi = min(mi,a[i].x + a[i].y);
		
	}
	
	sort(a + 1,a + n + 1,cmp);
	
	int ans = (m / mi) * 2;
	
	for(int i = 1;i <= n;++ i){
		
		m -= a[i].x;
		
		ans = max(ans,i + (m / mi) * 2);
		
	}
	
	cout << ans << "\n";
	
	return 0;

}
/*
弄成val=2的，相当于多重背包
注意到m很大
所以背包不用想
val=2的肯定取最小的
剩下的升序，枚举买哪段前缀

2 10
4 1
3 3 

3 15
1 7
2 3
3 1
*/
