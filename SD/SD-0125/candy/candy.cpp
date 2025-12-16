#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 11;
int n,m,ans,flag,k,now;
priority_queue<int,vector<int>,greater<int>>q;
struct node{
	int x;
	int y;
	int na;
}a[N];
bool cmp (node a,node b){
	return a.x + a.y < b.x + b.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		cin >> a[i].x >> a[i].y;	
		a[i].na = i;
	}
	sort(a + 1,a + n + 1,cmp);
	for(int i = 2;i <= n;i ++)
		q.push(a[i].x);
	ans += m / (a[1].x + a[1].y) * 2;
	m -= m / (a[1].x + a[1].y) * (a[1].x + a[1].y);
	if (m >= a[1].x){
		ans ++;
		m -= a[1].x;
		flag = 1;
	}
	now = m;
	for(int i = 1;i <= ans && q.size();i ++){
		int st = q.top();
		q.pop();
		if(flag&&now + a[1].x - st >= 0){
			now += a[1].x - st;
			k = max(now , k);
			flag = 0;
		}
		else if(now + a[1].y - st >= 0){
			now += a[1].y - st;
			k = max(now , k);
			flag = 1;
		}
	}
	m = k;
	if(flag&&m >= a[1].y){
		ans ++;
		m -= a[1].y;
	}
	ans += m / (a[1].x + a[1].y) * 2;
	m -= m / (a[1].x + a[1].y) * (a[1].x + a[1].y);
	if(m >= a[1].x)
		ans ++;
	cout << ans;	
	return 0;
}
