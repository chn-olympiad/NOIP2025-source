#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int a[N][5];
struct node {
	int v,id,s;
	const operator<(const node& a)const {
		return v>a.v;
	}
};
priority_queue<node> b;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>a[i][0]>>a[i][1];
		a[i][2]=a[i][0]+a[i][1];
	}
	int min_idx=1;
	for(int i=1; i<=n; i++) {
		if(a[i][2]<=a[min_idx][2]) {
			min_idx=i;
		}
	}
	for(int i=1; i<=n; i++) {
		b.push({a[i][0],i,0});
	}
	int res=0;
	bool bb=false;
	while(!b.empty()&&b.top().v<=a[min_idx][2]/2&&m>=b.top().v) {
		res++;
		m-=b.top().v;
		int id=b.top().id;
		int s=b.top().s;
		b.pop();
		if(s==0) b.push({a[id][1],id,1});
		else b.push({a[id][0],id,0});
	}
	int cnt=m/a[min_idx][2];
	m-=a[min_idx][2]*cnt;
	res+=cnt*2;
	while(!b.empty()&&b.top().v<=m) {
		res++;
		m-=b.top().v;
		int id=b.top().id;
		int s=b.top().s;
		b.pop();
		if(s==0) b.push({a[id][1],id,1});
		else b.push({a[id][0],id,0});
	}
	cout<<res;
}
