#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
struct node{
	int x, y, tot;
}a[100007];
int cmp(node x, node y){
	return x.x < y.y;
}
int sol1(){
	sort(a + 1, a + n + 1, cmp);
	return m / a[1].x;
}
int sol2(){
	int ans = 0;
	ans = m / a[1].tot;
	ans *= 2;
	if(m % a[1].tot >= a[1].x){
		ans++;
	}
	return ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int bo = 0;
	for(int i = 1;i <= n;++i){
		cin >> a[i].x >> a[i].y;
		a[i].tot = a[i].x + a[i].y;
		if(a[i].x != a[i].y){
			bo = 1;
		}
	}
	if(n <= 1){
		cout << sol2();
		return 0;
	}
	if(bo == 0){
		cout << sol1();
		return 0;
	}
	return 0;
}
