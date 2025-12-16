#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10; 
int n,m;
struct node{
	int x,y;
	int sum;
}a[N],b[N];
bool cmp_x(node a,node b){
	if(a.x == b.x)
		return a.sum < b.sum;
	return a.x < b.x;
}
bool cmp_sum(node a,node b){
	if(a.sum == b.sum)
		return a.x < b.x;
	return a.sum < b.sum;
}
int ans1(int m){//Ö±½ÓÀ¦°ó 
	int x = b[1].x,y = b[1].y,sum = b[1].sum,idx = 1,maxn = 0,ans = 0;
	int cnt = m / sum;
	m = m % sum;
	ans += cnt * 2;
	if(!m)
		return ans;
	for(int i = 1;i <= n;i++){
		if(m < a[i].x)
			break;
		m -= a[i].x;
		ans++;
	}
	return ans;
}
int ans2(int m){
	int x = b[1].x,y = b[1].y,sum = b[1].sum,idx,maxn = 0,ans = 0;
	for(idx = 1;idx <= n;idx++){
		if(a[idx].x >= x)
			break;
		m -= a[idx].x;
		ans++;
	}
	int cnt = m / sum;
	m = m % sum;
	ans += cnt * 2;
	if(!m)
		return ans;
	for(int i = idx;i <= n;i++){
		if(m < a[i].x)
			break;
		m -= a[i].x;
		ans++;
	}
	return ans;
}
int ans3(int m){
	int x = b[1].x,y = b[1].y,sum = b[1].sum,idx,maxn = 0,ans = 0;
	for(idx = 1;idx <= n;idx++){
		if(maxn + a[idx].x >= sum)
			break;
		m -= a[idx].x;
		maxn += a[idx].x;
		ans++;
	}
	int cnt = m / sum;
	m = m % sum;
	ans += cnt * 2;
	if(!m)
		return ans;
	for(int i = idx;i <= n;i++){
		if(m < a[i].x)
			break;
		m -= a[i].x;
		ans++;
	}
	return ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		int x,y;
		cin >> x >> y;
		a[i].x = b[i].x = x;
		a[i].y = b[i].y = y;
		a[i].sum = b[i].sum = x + y;
	}
	sort(a + 1,a + 1 + n,cmp_x);
	sort(b + 1,b + 1 + n,cmp_sum);
	cout << max(ans1(m),max(ans2(m),ans3(m))) << endl;
	return 0;
}
