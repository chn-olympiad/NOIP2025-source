#include<iostream>
#include<cstdio>
#include<queue>
#include<cmath>
#include<vector>
#include<functional>
using namespace std;
priority_queue<int,vector<int>,greater<int> > q0,q1,q2;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n;long long m;cin >> n >> m;
	int mn=2100000000,lx,rx;
	for (int i=1;i<=n;i++){
		int l,r;cin >> l >> r;
		if (l+r<mn){
			mn=l+r;
			lx=l,rx=r;
		}
		else if (l+r==mn && l<lx) lx=l,rx=r;
		q0.push(l);
	}
	long long ans=0;
	int tmp=0;
	while(!q0.empty()){
		q1.push(q0.top());
		tmp=q0.top();q0.pop();
		if (q0.empty()) break;
		tmp+=q0.top(),q1.push(q0.top()),q0.pop();
		q2.push(tmp);
	}
	while(!q2.empty()){
		tmp=q2.top();q2.pop();
		if (tmp>=mn){
			ans+=m/mn*2;m%=mn;
			break;
		}
		else{
			if (m-tmp<0) break;
			m-=tmp;
			ans+=2;
			q1.pop();q1.pop();
		}
	}
	ans+=m/mn*2;m%=mn;
	while(!q1.empty() && m-q1.top()>=0){
		m-=q1.top();q1.pop();ans++;
	}
	cout << ans << '\n';
	return 0;
}