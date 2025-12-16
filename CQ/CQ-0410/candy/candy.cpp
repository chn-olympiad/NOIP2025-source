#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,x,y,mn=2e9;
long long m,ss,ans;
priority_queue<int>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x,&y);
		q.push(-x);
		mn=min(mn,x+y);
	}
	ss=1ll*m/mn;
	ans=2ll*ss;
	m=1ll*m%mn;
	while(!q.empty()){
		if(!ss) break;
		while(!q.empty()){
			x=-q.top();
			if(x>m) break;
			m-=x;
			q.pop();
			ans++;
		}
		x=-q.top();
		q.pop();
		if(q.empty()) break;
		y=-q.top();
		q.pop();
		if(m+mn-x-y<=m) break;
		m=m+mn-x-y;
		ss--;
	}
	printf("%lld",ans);
	return 0;
}
