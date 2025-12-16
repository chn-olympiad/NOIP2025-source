#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=1e5+5;
struct Node {
	int x,y;
};
int n,m;
Node A[Maxn];
int Answer;
inline bool Cmp(Node a,Node b) {
	return a.x<b.x;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int min_id=-1,min_val=1e18-1,tmp_m=m;
	for(register int i=1; i<=n; ++i) {
		cin>>A[i].x>>A[i].y;
		if(A[i].x+A[i].y<min_val) {
			min_val=A[i].x+A[i].y;
			min_id=i;
		}
	}
	Answer=m/min_val*2;
	m=m-min_val*Answer/2;
	sort(A+1,A+n+1,Cmp);
	for(register int i=1; i<=n&m>0; ++i)
		if(m>=A[i].x) {
			m-=A[i].x;
			++Answer;
		}
	int st=-1;
	if(n<10)
		st=0;
	for(register int i=st,tmp_Answer; i<=33; ++i) {
		tmp_Answer=Answer;
		m=tmp_m-(tmp_m/min_val-log10(n)-i)*min_val;
		Answer=(tmp_m/min_val-log10(n)-i)*2;
		for(register int i=1; i<=n&m>0; ++i)
			if(m>=A[i].x) {
				m-=A[i].x;
				++Answer;
			}
		Answer=max(Answer,tmp_Answer);
	}
	cout<<Answer<<endl;
	return 0;
}
