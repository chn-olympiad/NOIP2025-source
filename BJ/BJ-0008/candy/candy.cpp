#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define uint unsigned
#define pb push_back
#define fi first
#define se second
#define mkp make_pair
#define pii pair<int,int>
#define inf 1000000000
#define infll 1000000000000000000ll
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define SZ(x) ((int)x.size())
#define all(x) x.begin(),x.end()
using namespace std;
bool ST;
void fre(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
}
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
const int maxn=100005,mod=998244353;
int n;ll k;
int a[maxn],b[maxn];
void SOlve_(){
	cin>>n>>k;
	int mn=2e9;
	F(i,1,n)cin>>a[i]>>b[i],chkmin(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll sum=0,ans=(k/mn)*2;
	F(i,1,n){
		sum+=a[i];
		if(sum>k)break;
		chkmax(ans,i+((k-sum)/mn)*2);
	}
	cout<<ans<<'\n';
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int wzq=1;
	F(_,1,wzq)SOlve_();
}
// g++ A.cpp -o a -std=c++14 -O2