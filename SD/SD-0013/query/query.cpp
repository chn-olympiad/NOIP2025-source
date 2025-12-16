#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long
using namespace std;

inline int read(){
	int s=0,k=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=(s<<3)+(s<<1)+(c^48);
		c=getchar();
	}
	return s*k;
}

const int N=5e4+5;
const ll inf=1e18;
int n,Q,a[N];
ll st[18][N];
int lgn[N];
ll sum[N];
ull ans[1030];
struct que{
	int l,r;
}qu[1030];
struct Tmp{
	int l,r;
	ll v;
};

ll S(int l,int r){
	return sum[r]-sum[l-1];
}

void calc(int d,vector<ll>&ans){
	deque<Tmp>q;
	for(int i=1;i<=n;i++){
		while(q.size()&&q.front().r<i) q.pop_front();
		if(i+d-1<=n){
			ll v=S(i,i+d-1);
			while(q.size()&&q.back().v<=v) q.pop_back();
			q.push_back({i,i+d-1,v});
		}
		if(q.size()) ans[i]=q.front().v;
		else ans[i]=-inf;
	}
}

ll find(int l,int r){
	int mn=lgn[r-l+1];
	return max(st[mn][l],st[mn][r-(1<<mn)+1]);
}

namespace subtask1{
	const int N=1e4+5;
	vector<vector<int> >vec;
	vector<ll>edc;
	
	void solve(){
		vec.resize(n+2);
		for(int i=0;i<=n+1;i++)
			vec[i].resize(n+2);
		edc.resize(n+2);
		for(int i=1;i<=n;i++){
			calc(i,edc);
			for(int j=1;j<=n;j++)
				vec[i][j]=edc[j];
		}
		for(int i=2;i<=n;i++) lgn[i]=lgn[i>>1]+1;
		for(int T=1;T<=n;T++){
			for(int i=1;i<=n;i++) st[0][i]=vec[i][T];
			for(int j=1;j<=lgn[n];j++)
				for(int i=1;i+(1<<j)-1<=n;i++)
					st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
			for(int i=1;i<=Q;i++){
				int l=qu[i].l,r=qu[i].r;
				ll x=T*find(l,r);
				ull a=x;
				ans[i]^=a;
			}
		}
		for(int i=1;i<=Q;i++) printf("%llu\n",ans[i]);
	}
}

namespace subtask3{
	bool ok(){
		for(int i=1;i<=Q;i++)
			if(qu[i].r>32) return 0;
		return 1;
	}
	
	vector<vector<ll> >vec;
	
	void solve(){
		vec.resize(35);
		for(int i=0;i<=33;i++) vec[i].resize(n+2);
		for(int i=1;i<=32;i++) calc(i,vec[i]);
		for(int i=2;i<=32;i++) lgn[i]=lgn[i>>1]+1;
		for(int T=1;T<=n;T++){
			for(int i=1;i<=32;i++) st[0][i]=vec[i][T];
			for(int j=1;j<=lgn[32];j++)
				for(int i=1;i+(1<<j-1)-1<=32;i++)
					st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
			for(int i=1;i<=Q;i++){
				int l=qu[i].l,r=qu[i].r;
				ll x=T*find(l,r);
				ull a=x;
				ans[i]^=a;
			}
		}
		for(int i=1;i<=Q;i++) printf("%llu\n",ans[i]);
	}
}

namespace subtask2{
	vector<ll>vec,edc;
	
	void solve(){
		vec.resize(n+2);
		edc.resize(n+2);
		for(int T=1;T<=Q;T++){
			int l=qu[T].l,r=qu[T].r;
			for(int i=1;i<=n;i++) vec[i]=-inf;
			for(int i=l;i<=r;i++){
				calc(i,edc);
				for(int j=1;j<=n;j++) vec[j]=max(vec[j],edc[j]);
			}
			ull ans=0;
			for(int i=1;i<=n;i++){
				ll x=i*vec[i];
				ull a=x;
				ans^=a;
			}
			printf("%llu\n",ans);
		}
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	Q=read();
	for(int i=1;i<=Q;i++){
		int l=read(),r=read();
		qu[i]={l,r};
	}
	if(n<=10000) subtask1::solve();
	else if(subtask3::ok()) subtask3::solve();
	else subtask2::solve();
	return 0;
}
