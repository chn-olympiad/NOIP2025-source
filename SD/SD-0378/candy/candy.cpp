#include<bits/stdc++.h>
#define int long long
#define FOR(i,a,b) for(int i=a;i<=b;++i)
#define ROF(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=1e5+20;
int n,m,mn=1e18;
int x[N],y[N],pos,tot,ans,f[N];
priority_queue<int> pq,pqy;
void chk() {
	while(m+pq.top()>=0) {
		ans++;m+=pq.top();
		pq.pop();
	}
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	FOR(i,1,n) {
		scanf("%lld%lld",&x[i],&y[i]);
		if(mn>x[i]+y[i]) {mn=x[i]+y[i];pos=i;}
	}
	FOR(i,1,n)pq.push(-x[i]);
	int cnt=m/mn;
	m=m%mn;
	ROF(i,cnt,0) {
		chk();f[i]=i*2+ans;
		m+=mn;
	}
	int pr=0;
	FOR(i,0,cnt)pr=max(pr,f[i]);
	printf("%lld",pr);
	fclose(stdin);
	fclose(stdout);
	return 0;
}

