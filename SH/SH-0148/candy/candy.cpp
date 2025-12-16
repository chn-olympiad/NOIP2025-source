#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=1e5+10;
const int INF=1e9+10;

struct Node {
	int x,y;
	int teg;
};

int n,m;
int ans=0;
Node f[MAXN];

bool cmp(Node p,Node q) {
	return p.x<q.x;
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m; int tmp=1;
	for(register int i=1;i<=n;i++) {
		cin>>f[i].x>>f[i].y;
		f[i].teg=f[i].x+f[i].y;
	}
	sort(f+1,f+n+1,cmp);
	for(register int i=1;i<=n;i++) {
		if(f[i].teg<f[tmp].teg || (f[i].teg==f[tmp].teg && f[i].x>=f[tmp].x)) {
			tmp=i;
		}
	}
	int idx=1; f[0].x=INF;
	for(register int i=1;i<=n;i++) {
		if(f[i].x+f[i+1].x>f[tmp].teg) {
			idx=i;
			break;
		}
		m-=f[i].x;
		ans++;
	}
	ans=ans+(m/f[tmp].teg)*2;
	if(m%f[tmp].teg>=f[idx].x) ans++;
	cout<<ans<<endl;
	return 0;
}
