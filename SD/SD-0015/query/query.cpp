#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
typedef unsigned long long ull;
const int N=5e4+5;
int a[N];
ll sum[N];
ll f[N];
int qyl[N],qyr[N];
int n,q;
namespace Subtask1{
void solve() {
	for(int i=1;i<=q;i++) {
		int l=qyl[i],r=qyr[i];
		for(int i=1;i<=n;i++) f[i]=-1e18;
		for(int len=l;len<=r;len++) {
			deque<PII>dq; //val id
			for(int i=1;i<=n;i++) {
				if(i+len-1<=n) {
					ll val=sum[i+len-1]-sum[i-1];
					while(!dq.empty()&&val>=dq.back().fir) dq.pop_back();
					dq.push_back({val,i+len-1});
				}
				while(!dq.empty()&&dq.front().se<i) dq.pop_front();
				f[i]=max(f[i],dq.front().fir);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) 
			ans^=(ull)f[i]*i;
		printf("%llu\n",ans);
	}
}
}
namespace Subtask2{
ll f[N][33];
ull Ans[1028];
ll g[33][33];
void solve() {
	for(int i=1;i<=n;i++) 
		for(int j=1;j<=32;j++) 
			f[i][j]=-1e18;
	for(int len=1;len<=32;len++) {
		deque<PII>dq; //val id
		for(int i=1;i<=n;i++) {
			if(i+len-1<=n) {
				ll val=sum[i+len-1]-sum[i-1];
				while(!dq.empty()&&val>=dq.back().fir) dq.pop_back();
				dq.push_back({val,i+len-1});
			}
			while(!dq.empty()&&dq.front().se<i) dq.pop_front();
			f[i][len]=dq.front().fir;
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=32;j++) 
			for(int k=j;k<=32;k++) {
				g[j][k]=f[i][k];
				if(k>j) g[j][k]=max(g[j][k-1],g[j][k]);
			}
		for(int j=1;j<=q;j++) 
			Ans[j]^=1llu*i*g[qyl[j]][qyr[j]];
	}
	for(int i=1;i<=q;i++) printf("%llu\n",Ans[i]);
}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++) read(a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	read(q);
	bool flag=true;
	for(int i=1;i<=q;i++) {
		read(qyl[i],qyr[i]);
		if(qyr[i]>32) flag=false;
	}
	if(flag) Subtask2::solve();
	else Subtask1::solve();
	return 0;
}

