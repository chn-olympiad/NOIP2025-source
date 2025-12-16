#include <bits/stdc++.h>
#define P pair<int,bool>
#define ft first
#define sd second
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 intt;
using namespace std;

const int N=11e4;
ll n,m,ans,liang[N],v[2][N];
priority_queue<P,vector<P>,greater<P> >q1;
priority_queue<ll,vector<ll>,greater<ll> >q2;

int main() {
	freopen ("candy.in","r",stdin);
	freopen ("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>n >>m;
	for (int i=1;i<=n;i++) {
		cin >>v[0][i] >>v[1][i];
		q1.push({v[0][i],i});
		q2.push(v[0][i]+v[1][i]);
	}
	while (m>=q1.top().ft || m>=q2.top()) {
	//	cout <<ans <<" " <<m <<" " <<q1.top().ft <<"\n";
		auto k=q1.top();
		q1.pop();
		if (q2.top()<=q1.top().ft+k.ft && m>=q2.top()) {
			ans+=m/q2.top()*2;
			m%=q2.top();
		}
		if (m>=k.ft) {
			ans++;
			m-=k.ft;
			if (k.sd<=n)
				q1.push({v[1][k.sd],k.sd+n});
			else q1.push({v[0][k.sd-n],k.sd-n});
		}
	//	cout <<ans <<" " <<m <<" " <<q1.top().ft <<"\n";
	}
	cout <<ans;
	return 0;
}
