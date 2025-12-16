#include<bits/stdc++.h>
#define ll long long
#define double long double
#define int ll
#define rep(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define per(i,r,l) for(int i=(r),i##end=(l);i>=i##end;--i)
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int maxn=1e6+10,maxm=1e6+10,mod=998244353,inf=INT_MAX;
inline int ksm(int x,int k,int mod=mod){
	int ans=1;
	for(;k;k>>=1,x=x*x%mod) if(k&1) ans=ans*x%mod;
	return ans;
}

int n,m,k=inf,ans,cnt,a[maxn][2];
set<int> t;

signed main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	rep(i,1,n) cin>>a[i][0]>>a[i][1],t.insert(a[i][0]),k=min(k,a[i][0]+a[i][1]);
	cnt=m/k,ans=cnt<<1,m-=k*cnt;
	for(;t.size()&&*t.begin()<=m;m-=*t.begin(),++ans,t.erase(t.begin()));
	for(;cnt&&t.size()>=2&&*t.begin()+*next(t.begin())<=k;){
		--cnt,ans-=2,m+=k;
		for(;t.size()&&*t.begin()<=m;m-=*t.begin(),++ans,t.erase(t.begin()));
	}
	cout<<ans;
	return 0;
}
