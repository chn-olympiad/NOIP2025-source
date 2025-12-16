#include<bits/stdc++.h>
#define i128 __int128
#define ull unsigned long long
#define ll long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define pb push_back
#define mem(a,b) memset(a,b,sizeof a)
using namespace std;
inline void cmax(int&x,int y){x=x>y?x:y;}
inline void cmin(int&x,int y){x=x<y?x:y;}
const int mod=998244353;
inline int fplus(int x,int y){return x+y-(x+y>=mod?mod:0);}
inline int fminus(int x,int y){return x-y+(x-y<0?mod:0);}
inline void cplus(int&x,int y){x=fplus(x,y);}
inline void cminus(int&x,int y){x=fminus(x,y);}
inline int qp(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ans;
}
int n,m,x;
void solve(){
	cin>>n>>m;
	fo(i,2,n)cin>>x;
	if(n==1)return cout<<1<<'\n',void();
	cout<<n+1<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;
	cin>>T;
	while(T--)solve();
	return 0;
}

