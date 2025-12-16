#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define int long long
int mi=1e10,bm,ps;
int n,m,ans,rs,tt,y;
int a[N],b[N];
priority_queue<int,vector<int>,greater<int> > q;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<mi) {
			mi=a[i]+b[i];
			ps=i;
			bm=b[i];
		} else if(a[i]+b[i]==mi) {
			bm=max(bm,b[i]);
			ps=i;
		}
	}
	for(int i=1;i<=n;i++) {
		if(i==ps) continue;
		q.push(a[i]);
	}
	rs=2*(m/mi);
	if(rs==0) q.push(a[ps]);
	bool fl=1; y=m%mi;
	while(!q.empty()) {
		if(y-q.top()>=0) {
			y-=q.top();
			tt++;
			q.pop();
		} else break;
	}
	ans=max(ans,rs+tt);
	while(!q.empty()&&rs) {
		rs--;
		if(fl) y+=bm;
		else y+=mi-bm;
		while(!q.empty()) {
			if(y-q.top()>=0) {
				y-=q.top();
				tt++;
				q.pop();
			} else break;
		}
		ans=max(ans,rs+tt);
		fl^=1;
	}
	cout<<ans;
	return 0;
} 
/*
2 10
4 1
3 3

*/
