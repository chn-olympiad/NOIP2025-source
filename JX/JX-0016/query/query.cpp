#include <bits/stdc++.h>
#define il inline static
#define fi first
#define se second
#define ls p<<1
#define rs p<<1|1
#define PII pair<int,int>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;

const int SZ=5e4+3;
const int MOD=998244353;

int n,a[SZ],L,R,q;
ll sum[SZ];
ull k,ans;
struct node{
	int l,r;
	ll w;
	bool operator <(const node&u) const{return u.w>w;}
};
priority_queue<node> Q;

il ll read(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<3)+(res<<1)+(c^48);
		c=getchar();
	}
	return res*f;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	q=read();
	while(q--){
		L=read();R=read();
		while(Q.size()) Q.pop();
		ans=0;
		for(int i=1;i<=n;i++){
			k=0;
			for(int j=i+L-1;j<=n&&j<=i+R-1;j++){
				Q.push({i,j,sum[j]-sum[i-1]});
			}
			while(i>Q.top().r||i<Q.top().l) Q.pop();
			k=Q.top().w;
			ans^=(k*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}


