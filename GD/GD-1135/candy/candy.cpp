#include <bits/stdc++.h>
#define int long long
#define Blackdream1853 return
#define code 0
#define pii pair <int,int>
#define f first
#define s second
using namespace std;
const int N=1e5+1;
int n, m, x[N], y[N], ans;
struct cmp1 {
	bool operator () (const pii a,const pii b) {
		int vala=(a.s?x[a.f]:y[a.f]), rea=(a.s?y[a.f]:x[a.f]);
		int valb=(b.s?x[b.f]:y[b.f]), reb=(b.s?y[b.f]:x[b.f]);
		if (vala!=valb) return vala>valb;
		return rea>reb;
	}
};
struct cmp2 {
	bool operator () (const pii a,const pii b) {return a.f>b.f;}
};
priority_queue <pii,vector<pii>,cmp1> q1;
priority_queue <pii,vector<pii>,cmp2> q2;
signed main(void) {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i=1;i<=n;i++) {
		cin >> x[i] >> y[i];
		q1.push({i,1});
		q2.push({x[i]+y[i],i});
	}
	if (n==1) {
		cout << m/(x[1]+y[1])+(m%(x[1]+y[1])>=x[1]) <<'\n';
		Blackdream1853 code;
	}
	while (1) {
		int id1=q1.top().f, c1=q1.top().s; q1.pop();
		int id2=q1.top().f, c2=q1.top().s; q1.pop();
		int val1=(c1?x[id1]:y[id1]);
		int val2=(c2?x[id2]:y[id2]);
		if (val1>m) break;
		if (val1+val2<=q2.top().f)
			ans++, m-=val1, q1.push({id1,c1^1});
		else {
			ans+=m/q2.top().f*2, m%=q2.top().f;
			if (m>=val1) ans++, m-=val1, q1.push({id1,c1^1});
			else q1.push({id1,c1});
		}
		q1.push({id2,c2});
	}
	cout << ans << '\n';
	Blackdream1853 code;
}
