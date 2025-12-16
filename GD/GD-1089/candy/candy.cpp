#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, c[100050], s[100050], cnt=0, ans=0, anss=0, id=1, f=0;
struct qwe{
	int x, y;
}a[100050];
bool cmp(qwe x, qwe y) {
	if(x.x+x.y==y.x+y.y) return x.x<y.x;
	else return x.x+x.y<y.x+y.y;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) cin>>a[i].x>>a[i].y;
	sort(a+1, a+n+1, cmp);
	int sum=a[1].x+a[1].y;
	if(a[1].x<=a[1].y) f=1;
	for(int i=2; i<=n; i++) c[i-1]=a[i].x;
	sort(c+1, c+n);
	while(id<n&&c[id]<=min(a[1].x, a[1].y)) {
		if(c[id]<=m) {
			m-=c[id];
			ans++;
		}
		id++;
	} 
	if(f) {
		if(a[1].x<=m) {
			m-=a[1].x;
			ans++;
		}
	}
	for(int i=id; i<n; i++) {
		if(c[i]>=max(a[1].x, a[1].y)) break;
		s[i]=s[i-1]+c[i];
		if(s[i]>m) break;
		int k=m-s[i], cur=i-id+1;
		int y=k/sum, z=k%sum;
		cur+=y*2;
		if(f) {
			if(a[1].y<=z) cur++;
		}
		else {
			if(a[1].x<=z) cur++;
		}
		anss=max(anss, cur);
	}
	int cur=0;
	int y=m/sum, z=m%sum;
	cur+=y*2;
	if(f) {
		if(a[1].y<=z) cur++;
	}
	else {
		if(a[1].x<=z) cur++;
	}
	anss=max(anss, cur);
	ans+=anss;
	cout<<ans;
	return 0;
} 
