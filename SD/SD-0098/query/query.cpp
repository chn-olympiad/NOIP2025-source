#include <bits/stdc++.h>
#define LL long long
#define eb emplace_back
#define ULL unsigned long long
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define mkp make_pair
#define fr first
#define se second
#define cmin(x,y) x=min(x,y)
#define cmax(x,y) x=max(x,y)
using namespace std;
void Document() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
int read() {
	int s=0,t=1;char ch=getchar();
	while(!isdigit(ch)) {if(ch=='-') t=-1;ch=getchar();}
	while(isdigit(ch)) {s=(s<<3)+(s<<1)+(ch^48);ch=getchar();}
	return s*t;
}
bool __ST;
const int N=5e4+10;
int n,a[N],q;
vector<pair<int,int> >vec;
LL s[N];LL ans[N];
namespace Subtask1 {
	ULL Ask(int L,int R) {
		FOR(i,1,n) ans[i]=-1e15;
		deque<int>q;
		FOR(l,1,n) {
			q.clear();
			int lf=l+L-1,rg=min(l+R-1,n);
			for(int r=lf;r<=rg;++r) {
				while(q.size()&&s[q.back()]<=s[r]) q.pop_back();
				q.push_back(r);
			}
			if(!q.size()) continue;
			FOR(r,l,rg) {
				cmax(ans[r],s[q.front()]-s[l-1]);
				if(q.front()==r) q.pop_front();
			}
		}
		ULL res=0;
		FOR(i,1,n) {
//			cout<<ans[i]<<" ";
			ULL pc=ans[i];
			pc*=i;
			res^=pc;
		}
//		puts("");
		return res;
	}
	void solve() {
		for(auto p:vec) {
			int L=p.fr,R=p.se;
			cout<<Ask(L,R)<<"\n";
		}
	}
}
namespace Subtask2 {
	LL st[N][35][8];
	void Init() {
		FOR(i,1,n) FOR(j,1,32) FOR(k,0,6) st[i][j][k]=-1e15;
		FOR(len,1,32) {
			FOR(l,1,n-len+1) {
				int r=l+len-1;
				FOR(p,l,r) cmax(st[p][len][0],s[r]-s[l-1]);
			}
		}
		FOR(o,1,n) FOR(j,1,6) FOR(i,1,32-(1<<j)+1) {
			st[o][i][j]=max(st[o][i][j-1],st[o][i+(1<<(j-1))][j-1]);
		}
	}
	LL as(int l,int r,int i) {
		int k=__lg(r-l+1);
		return max(st[i][l][k],st[i][r-(1<<k)+1][k]);
	}
	ULL Ask(int L,int R) {
		ULL res=0;
		FOR(i,1,n) {
			ULL pc=as(L,R,i);
			pc*=i;
			res^=pc;
		}
		return res;
	}
	void solve() {
		Init();
		for(auto p:vec) {
			int L=p.fr,R=p.se;
			cout<<Ask(L,R)<<"\n";
		}
	}
}
namespace Subtask3 {
	LL val[N];
	ULL Ask(int len,int R) {
		deque<int>q;
		FOR(l,1,n) {
			val[l]=-1e15;
			if(l>=len) val[l]=s[l]-s[l-len];
		}
		ULL res=0;
		FOR(l,1,n) {
			int r=l+len-1;
			while(q.size()&&q.front()<l) q.pop_front();
			if(r<=n) {
				while(q.size()&&val[q.back()]<=val[r]) q.pop_back();
				q.push_back(r);
			}
			ULL pc=val[q.front()];pc*=l;
			res^=pc;
		}
		return res;
	}
	void solve() {
		for(auto p:vec) {
			int L=p.fr,R=p.se;
			cout<<Ask(L,R)<<"\n";
		}
	}
}
bool __ED;
int main() { cerr<<(&__ED-&__ST)/1048576.<<"\n";
	Document();
	cin>>n;
	FOR(i,1,n) a[i]=read(),s[i]=s[i-1]+a[i];
	cin>>q;
	int le=0,ok=1;
	FOR(i,1,q) {
		int L=read(),R=read();
		cmax(le,R);
		if(L!=R) ok=0;
		vec.eb(L,R);
	}
	if((n<=3000&&q<=50)) Subtask1::solve();
	else if(le<=32) Subtask2::solve();
	else if(ok) Subtask3::solve();
	else Subtask3::solve();
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4


good bye,OI

天高地迥，难缚少年轻狂；岁逝星移，妄灭青春本心。 
*/
