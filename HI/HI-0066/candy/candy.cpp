#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10, INF = 0x3f3f3f3f;

struct node {
    int x, y, id;
} p[N];

bool vis[N];
int sa[N];

bool cmp(node _x, node _y) {
    return _x.x < _y.x;
}

bool cmpy(node _x, node _y) {
    if(_x.y == _y.y) return _x.x > _y.x;
    return _x.y < _y.y;
}

int main(){
    int n;
    long long m;
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	cin >> n >> m;
	bool is_A = true;
	int miny = INF;
	for(int i = 1; i <= n; i++) {
        cin >> p[i].x >> p[i].y;
        p[i].id = i;
        miny = min(miny, p[i].y);
        if(p[i].x != p[i].y) {
            is_A = false;
        }
        p[i].y += p[i].x;
	}
	sort(p + 1, p + n + 1, cmp);
	if(is_A) {
        cout << floor(m / p[1].x);
        // OK
	}
	else {
        long long sum = 0;
            // pre-cal
        for(int i = 1; i <= n && miny > p[i].x; i++, sum++) {
            m -= p[i].x;
            vis[p[i].id] = true;
        }
            // double
        sort(p + 1, p + n + 1, cmpy);
        sum += m / p[1].y * 2;
        m %= p[1].y;
            // single
        sort(p + 1, p + n + 1, cmp);
        for(int i = 1; i <= n && m >= p[i].x; i++) {
            if(!vis[i]) {
                m -= p[i].x;
                sum++;
            }
        }
        cout << sum;

	}
	return 0;
}
