#include<bits/stdc++.h>
#define i128 __int128
#define ull unsigned long long
#define int long long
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
int n,m,a[100005],b[100005],ans,mn=2e18;
void solve(){
	cin>>n>>m;
	fo(i,1,n)cin>>a[i]>>b[i],cmin(mn,a[i]+b[i]);
	sort(a+1,a+1+n);
	fo(i,0,n)if(a[i]<=m)m-=a[i],cmax(ans,i+m/mn*2);
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--)solve();
	return 0;
}//16
