#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,mmax;
struct node{
	int x,y,pd;
	bool operator<(const node &w){
		if(pd!=w.pd) return pd<w.pd;
		return x<w.x;
	}
}a[200010];
priority_queue<int>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].pd=a[i].x+a[i].y;
	sort(a+1,a+n+1);
//	for(int i=1;i<=n;i++) q.push(-a[i].x);
//	while(q.size()) cout<<q.top()<<'\n',q.pop();
	for(int i=1;i<=n;i++) q.push(-a[i].x);
	ans=ans+m/a[1].pd,m%=a[1].pd;
	ans<<=1;
	while(q.size()){
		m+=q.top(),ans++,q.pop();
		if(m>=0) mmax=max(mmax,ans);
		else mmax=max(mmax,ans-1);
		if(m<=0) m+=a[1].pd,ans-=2;
	}
	cout<<mmax<<'\n';
	return 0;
}
