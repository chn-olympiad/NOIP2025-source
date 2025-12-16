#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int N=5e4+44,M=1037;
const ll inf=(ll)1e18+18;
int n,Q,a[N],q[N],hd=1,tl=0;
int p[N];
ll sum[N],tmp[N],qmx[N],ans[M];
vector<vector<ll> > f;
vector<ll> g;
struct Qry{
	int L,R;
}qry[M];

void calc(vector<ll> &s,int len){
	hd=1,tl=0; 
	for(int l=1,r=len;r<=n;++l,++r){
		tmp[r]=sum[r]-sum[l-1];
	}
	for(int l=1,r=len;r<=n;++l,++r){
		while(hd<=tl&&tmp[q[tl]]<=tmp[r]) --tl;
		while(hd<=tl&&q[hd]<l) ++hd;
		q[++tl]=r;
		s[l]=tmp[q[hd]];
	}
	for(int i=n-len+1;i<=n;++i) {
		while(hd<=tl&&q[hd]<i) ++hd; 
		s[i]=tmp[q[hd]];
	}
//	for(int i=1;i<=n;++i) cerr<<len<<' '<<i<<' '<<s[i]<<'\n';
}

void solve0(int mxlen){
	f.resize(mxlen+5);
	for(int len=1;len<=mxlen;++len){
		f[len].resize(n+5);
		calc(f[len],len);
	}
	for(int _=1;_<=Q;++_){
		int L=qry[_].L,R=qry[_].R;
		ull res=0;
		for(int i=1;i<=n;++i) qmx[i]=-inf;
		for(int j=L;j<=R;++j){
			for(int i=1;i<=n;++i){
				qmx[i]=max(f[j][i],qmx[i]);
			}
		}
		for(int i=1;i<=n;++i) res^=(ull)qmx[i]*i; // ,cerr<<_<<" "<<i<<": "<<qmx[i]<<'\n'
		cout<<res<<'\n';
	}
}

void solve1(){
	g.resize(n+5);
	for(int _=1;_<=Q;++_){
		int L=qry[_].L,R=qry[_].R;
		for(int i=1;i<=n;++i) qmx[i]=-inf;
		for(int j=L;j<=R;++j){
			calc(g,j);
			for(int i=1;i<=n;++i){
				qmx[i]=max(qmx[i],g[i]);
			}
		}
		ull res=0;
		for(int i=1;i<=n;++i) res^=(ull)qmx[i]*i;
		cout<<res<<'\n';
	}
}

bool cmp(int x,int y){
	return qry[x].L<qry[y].L||(qry[x].L==qry[y].L&&qry[x].R<qry[y].R);
}

void solve3(){
	g.resize(n+5);
	for(int i=1;i<=Q;++i) p[i]=i;
	sort(p+1,p+Q+1,cmp);
	for(int _=1,lstl=0,lstr=0;_<=n;++_){
		int id=p[_];
		int L=qry[id].L,R=qry[id].R;
		if(L!=lstl){
			for(int i=1;i<=n;++i) qmx[i]=-inf;
			lstr=L-1;
		}
		for(int j=lstr+1;j<=R;++j) {
			calc(g,j);
			for(int i=1;i<=n;++i) qmx[i]=max(qmx[i],g[i]);
		}
		lstl=L; lstr=R;
		ull res=0;
		for(int i=1;i<=n;++i) res^=(ull)qmx[i]*i;
		ans[id]=res;
	}
	for(int i=1;i<=Q;++i) cout<<ans[i]<<'\n';
}

int main(){
//	freopen("query6.in","r",stdin);
//	freopen("query6.result","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
	cin>>Q;
	bool flag2=1;
	int mxr=0;
	for(int i=1;i<=Q;++i){
		cin>>qry[i].L>>qry[i].R;
		flag2&=(qry[i].L<=16&&qry[i].R>=n-1000);
		mxr=max(mxr,qry[i].R);
	}
	if(n<=3000||mxr<=32){
		solve0(mxr);
		return 0;
	}
	if(flag2){
		solve3();
	}
	solve1();
	return 0;
}
