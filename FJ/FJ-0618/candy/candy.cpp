#include<bits/stdc++.h>
using namespace std;
int n,m,ans;
struct node {
	int x,y;
}a[100010];
bool cmp(node c,node d) {
	return (c.x+c.y) < (d.x+d.y);
}
bool cmp1(node e,node f) {
	return e.x < f.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++) 
		cin >> a[i].x >> a[i].y;
	sort(a+1,a+n+1,cmp);
	for(int i = 1;i <= n;i++) {
		int w=a[i].x+a[i].y;
		if(m >= w) {
			ans+=2*(m/w);
			m-=m/w*w;
		}
		else break;
	}
	sort(a+1,a+n+1,cmp1);
	for(int i = 1;i <= n;i++) {
		if(m >= a[i].x) {
			ans++;
			m-=a[i].x;
		}
		else break;
	}
	cout << ans;
	return 0;
}
