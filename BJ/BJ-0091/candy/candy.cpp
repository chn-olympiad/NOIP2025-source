#include <bits/stdc++.h>
using namespace std;
#define int long long
int m, n, spent, ans;
struct HC {
    int x, y;
    bool firtaken;
} can[100010], can2[100010];
bool cmp(HC u, HC v) {return u.x+u.y<v.x+v.y;}
bool cmp2(HC u, HC v) {return u.x<v.x;}
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> can[i].x >> can[i].y;
    }
    if(n==1) {
        while(spent<=m-can[1].x-can[1].y) spent+=(can[1].x+can[1].y), ans+=2;
        if(spent+can[1].x<=m) spent+=can[1].x, ans++;
        cout << ans << '\n';
        return 0;
    }
    sort(can+1, can+n+1, cmp);
    int minx = can[1].x, miny = can[1].y;
    sort(can+1, can+n+1, cmp2);
	int tempspent = 0;
	int tempans = 0;
    for(int i = 1; i <= n; i++) {
		tempspent+=can[i].x, tempans++;
		if(tempspent>minx+miny) {
			if(tempans<=2) {
				break;
			}
			i--;
			tempspent-=can[i].x;
			tempans--;
			ans+=tempans;
			tempspent = 0, tempans = 0;
		}
    }
    for(int i = 1; i <= ans; i++) {
		spent+=can[i].x;
		can[i].firtaken = 1;
	}
    sort(can+1, can+n+1, cmp);
    if(can[1].firtaken) {
		can[1].firtaken = 0;
		spent+=can[1].y;
		ans++;
	}
	int tmpans = (m-spent)/(can[1].x+can[1].y);
	spent+=tmpans*(can[1].x+can[1].y);
	ans+=tmpans*2;

	if(m-spent>=can[1].x) ans++;

	cout << ans << '\n';
    return 0;
}
