#include <bits/stdc++.h>
using namespace std;
#define intt long long
#define rep(i, a, b) for (int i = a; i <= b; ++i)
#define per(i, a, b) for (int i = a; i >= b; --i)
#define pii pair<intt, intt>

const int N = 1e5 + 10;
intt n, m, minx = 1e18, a = 1e18, b, ha, hb;
intt ans1, ans2, ans3, ans, tmp;
struct node{
	intt x, y, id;
}s[N];
struct Node{
	intt val, id, op;
};
bool operator<(const Node& a, const Node& b){
	return a.val > b.val;
}
priority_queue<Node> q;

bool cmp(node a, node b){
	return a.x < b.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	rep(i, 1, n){
		cin >> s[i].x >> s[i].y;
		s[i].id = i;
		minx = min(minx, s[i].x + s[i].y);
	}
	rep(i, 1, n){
		if (s[i].x + s[i].y == minx){
			if (s[i].x < a){
				a = s[i].x;
				ha = i;
			}
			if (s[i].y > b){
				b = s[i].y;
				hb = i;
			}
		}
	}
	sort(s + 1, s + 1 + n, cmp);
	tmp = (m % minx);
	ans1 = (m / minx) * 2;
	rep(i, 1, n){
		q.push({s[i].x, s[i].id, 1});
	}
	while (q.size()){
		intt val = q.top().val, id = q.top().id, op = q.top().op;
		q.pop();
		if (op == 1){
			q.push({s[id].y, id, 2});
		}else{
			q.push({s[id].x, id, 1});
		}
		if (tmp - val > 0){
			tmp -= val;
			ans1++;
		}else if (tmp - val == 0){
			ans1++;
			break;
		}else{
			break;
		}
	}
	tmp = (m % minx) + b;
	ans2 = (m / minx) * 2 - 1; 
	while (q.size()) q.pop();
	rep(i, 1, n){
		if (s[i].id == hb){
			q.push({s[i].y, s[i].id, 2});
		}else{
			q.push({s[i].x, s[i].id, 1});
		}
	}
	while (q.size()){
		intt val = q.top().val, id = q.top().id, op = q.top().op;
		q.pop();
		if (op == 1){
			q.push({s[id].y, id, 2});
		}else{
			q.push({s[id].x, id, 1});
		}
		if (tmp - val > 0){
			tmp -= val;
			ans2++;
		}else if (tmp - val == 0){
			ans2++;
			break;
		}else{
			break;
		}
	}
	cout << max(ans1, ans2);
	return 0;
}
/*
3 15
1 7
2 3
3 1
2 10
4 1
3 3
*/
