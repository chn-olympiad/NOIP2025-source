#include<bits/stdc++.h>
#define LL long long
using namespace std;

const int N = 1e5+5;
struct node{
	LL x,y,sum;
}p[N];
LL minsum = 1e18;
LL s[N];
bool cmp(node &a, node &b){
	return a.x < b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	LL n, m, ans = 0,expec = 0,cury = 0,curx = 0,cnt = 0;
	bool flag = 0;
	cin >> n >> m;
	for(int i=1; i<=n; i++){
		cin >> p[i].x >> p[i].y;
		p[i].sum = p[i].x + p[i].y;
		if(minsum > p[i].x + p[i].y){
			minsum = p[i].x + p[i].y;
			cury = p[i].y;
			curx = p[i].x;
		}
	}
	//cout << curx << '\n';
	sort(p+1,p+n+1,cmp);
	for(int i=1; i<=n; i++){
		s[i] = s[i-1] + p[i].x;
		//cout << p[i].x << '\n';
		if(s[i] > minsum && s[i-1] <= minsum){
			if(i-1 >= 2){
				ans += (i-1);
				m -= s[i-1];
				expec = i-1;
				
				break;
			}
			else break;
		}
	}
	LL a = m % minsum;
	ans += (m / minsum) * 2;
	for(int i=expec+1; i<=n; i++){
		if(a >= p[i].x){
			a -= p[i].x;
			ans++;
		}
	}
	//cout << a << '\n';
	cout << ans << '\n';
	return 0;
}
