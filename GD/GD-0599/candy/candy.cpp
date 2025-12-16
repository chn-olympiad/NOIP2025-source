#include <bits/stdc++.h>
#define int long long
#define lint long long
#define dint double
#define endl '\n' 
using namespace std;
const int N = 1e5+5;

struct node{
	int x,y;
	int val;
}a[N];

int n,m;
priority_queue<int,vector<int>,greater<int> > q;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].x <<= 1,a[i].y <<= 1;
		a[i].val = (a[i].x + a[i].y) / 2;
	}
	
	m <<= 1;
		
	sort(a+1,a+1+n,[](const node& x,const node& y){
		/* if(x.val != y.val) */ return x.val < y.val;
//		return (x.x == y.x ? x.y < y.y : x.x < y.x);
	});
	
//	for(int i = 1; i <= n; i++)
//		cout << a[i].x << " " << a[i].y << endl;
	
	int ans = 0,start;
	for(int i = 1; i <= n; i++){
		if(a[i].val != a[1].val){
			start = i;
			break;
		}
	}
	for(int i = start; i <= n; i++){
		if(a[i].x < a[1].val){
			ans++;
			m -= a[i].x;
			q.push(a[i].y);
		}else q.push(a[i].x);
	}
	
	ans += m / a[1].val;
	m = m % a[1].val;
	for(int i = 1; i < start; i++)
		q.push(a[i].x);
	
	while(!q.empty() && q.top() <= m){
		m -= q.top();
		q.pop(),ans++;
	}
	cout << ans << endl;
	return 0;
} 
