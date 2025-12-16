#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(register int i=x;i<=(int)y;++i)
#define rep1(i,x,y) for(register int i=x;i>=(int)y;--i)
#define pb push_back
void in(int &x) {
	x=false;
	char c=getchar();
	int f=1;
	while(c>'9'||c<'0') {
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=x*10+c-'0';
		c=getchar();
	}
	x*=f;
}
int T=1;
const int N=2e5+10;
struct node{
	int x,y;
	int s;
	friend bool operator<(const node&a,const node&b) {
		return a.s<b.s;
	}
}s[N],s1[N];
bool cmp(node a,node b) {
	return a.s<b.s;
}
bool cmp1(node a,node b) {
	return a.x<b.x;
}
int n,m;
int tot;
void solve() {
	in(n),in(m);
	rep(i,1,n) {
		in(s[i].x),in(s[i].y);
		s[i].s=s[i].x+s[i].y;
		s1[i]=s[i];
	}
	sort(s+1,s+1+n,cmp);
	sort(s1+1,s1+1+n,cmp1);
	int sum=s[1].s;
	int he=0,res=(m/sum)*2;
	rep(i,1,n) {
		he+=s1[i].x;
		if(he>m) break;
		res=max(res,(m-he)/sum*2+i);
	}
	printf("%lld\n",res);
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	while(T--) {
		solve();
	}
	return false;
}

