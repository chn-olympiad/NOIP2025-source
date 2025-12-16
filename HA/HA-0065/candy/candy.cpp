#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n,m,minn = 0x7f7f7f7f7f7f7f7f,ans,id,now;
struct C{
	int x,y;
	bool vis = 0;
}c[N];
bool cmp(C a,C b){
	return a.x < b.x;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1;i <= n;i++){
		cin >> c[i].x >> c[i].y;
		if (c[i].x + c[i].y < minn || (c[i].x + c[i].y == minn && c[i].x > c[id].x)) minn = c[i].x + c[i].y,id = i;
	}
	sort(c+1,c+n+1,cmp);
	//cout << minn << "!" << '\n';
	for (int i = 1;i <= n && c[i].x <= minn / 2;i++){
		//cout << c[i].x << '\n';
		if (c[i+1].x > minn / 2 && c[i].x + (m-(now + c[i].x)) % minn >= minn) continue; 
		if (c[i].x + now <= m) now += c[i].x,ans++,c[i].vis = 1;
		else break;
	}
	//cout << now << "?" << '\n';
	if (now == m){
		cout << ans << '\n';
		return 0;
	}
	int num = (m-now) / minn;
	ans += num * 2,now += num * minn;
	//cout << now << "?" << '\n';
	for (int i = 1;i <= n;i++){
		if ((c[i].vis ? c[i].y : c[i].x) + now <= m){
			now += (c[i].vis ? c[i].y : c[i].x),ans++; 
			//cout << (c[i].vis ? c[i].y : c[i].x) << '\n';
		}
	}
	cout << ans << '\n';
	// 3 15 1 7 2 3 3 1
	return 0;
} 
