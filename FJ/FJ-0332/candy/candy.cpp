#include <bits/stdc++.h>
#define int long long
constexpr int N = 1e6 + 5;
using namespace std;
struct node{
	int x,y,sum;
}a[N];
int n,m,now = 0, ans = 0, mn = 1e18, idx; 
priority_queue<pair<int,int> , vector< pair<int,int> >, greater< pair<int,int> > >q;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i ++){
		cin >> a[i].x >> a[i].y;
		if(a[i].x + a[i].y < mn){
			mn = a[i].x + a[i].y;
			idx = i;
		}
		a[i].sum = a[i].x + a[i].y;
		q.push(make_pair(a[i].x , i));
 	}
	int lst = (mn >> 1);
//	int l_id = -1;
	while(1){
		int v = q.top().first;
		int id = q.top().second;
		q.pop();
		if(v <= lst && now + v <= m){
			now += v;
//			if(id != idx) 
//				lst = v;
			ans += 1;
			if(v == a[id].x) q.push(make_pair(a[id].y, id));
			else q.push(make_pair(a[id].x, id));
		}
		else break;
//		cout << 1 <<'\n';
	}
	int t = m - now;
	int x = t / mn;
	ans += (x << 1);
	now += x * mn;
	while(1){
		int v = q.top().first;
		int id = q.top().second;
		q.pop();
		if(now + v <= m){
			now += v;
			ans += 1;
			if(v == a[id].x) q.push(make_pair(a[id].y, id));
			else q.push(make_pair(a[id].x, id));
		}
		else break;
	}
	cout << ans ;
	return 0;
} 
/*
	for(int i = 1 ; i <= n ; i ++){//一次的一颗 （假一颗） 
		if(b[i].v + last <= mn){
			if(sum + b[i].v <= m){
				sum += b[i].v;
				ans += 1;
				cerr << ans << '\n'; 
				b[i].v = a[b[i].id].y;
				last = b[i].v;
			} 
			else {
				cout << ans;
				return 0; 
			}
		}
		else break;
	}
	sort(b + 1, b + n + 1, cmp2);
	for(int i = 1 ; i <= n ; i ++){//两次的一颗 （真一颗） 
		if(sum + b[i].v <= m){
			sum += b[i].v;
			ans += 1;
		} 
		else {
			cout << ans;
			return 0; 
		}
	}
*/
