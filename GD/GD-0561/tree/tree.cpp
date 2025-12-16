#include<bits/stdc++.h>
using namespace std;
//#define int long long
#define pii pair<int,int>
#define x first
#define y second
#define mp make_pair
inline int in() {
	static int a,f;
	static char c;
	c=getchar();
	a=0,f=1;
	for(; !isdigit(c); c=getchar())if(c=='-')f=-1;
	for(; isdigit(c); c=getchar())a=(a<<1)+(a<<3)+c-'0';
	return a*f;
}
const int N=8e3+13;
int t,n,m;
int p[N];
vector<pii>s[N];
void init() {
	n=in();
	m=in();
	for(int i=1; i<=n; i++) {
		p[i]=in();
		s[p[i]].push_back(mp(0,i));
	}
}
int num[N],tll[N];
void dfs1(int np,int dep=1) {
	int tmp;
	num[np]=1;
	for(auto i:s[np]) {
		tmp=i.y;
		dfs(tmp,dep+1);
		num[np]+=num[tmp];
		if(tll[tmp]>=tll[np]) {
			tll[np]=tll[tmp]+1;
		}
	}
}
bool tj[N];
int val[N];
void tjj(int now,int dep,int len=1){
	for(auto i:s[now]){
		tjj(i,dep,len+1);
	}
}
void dfs2(int now,int dep=1) {
	pii tmp;
	sort(s[now].begin(),s[now].end());
	auto i=s[now].begin();
	if(i!=s[now].end()) {
		dfs2(i.y,dep+1);
		i++;
		for(; i!=s[now].end(); i++) {
			tmp=i.y;
			tjj(i,dep);
		}
	}
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=in();//oh no!!!QAQ
	while(t--) {
		init();
		dfs1(1);
		dfs2(1);
	}
	return 0;
}
