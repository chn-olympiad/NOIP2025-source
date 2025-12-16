#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#define ll long long
#define ull unsigned long long
#define db long double
#define endl '\n'
using namespace std;
const int MAXN=2e5+5,MAXM=0,MOD=0;
const long long INF=(1ll<<62);
ll T=1,n,Q;
ll s[MAXN],a[MAXN];
ll st[MAXN][22],Lg2[MAXN];
void init(){
	Lg2[1]=0;
	for (int i=2;i<=n;i++) Lg2[i]=Lg2[i/2]+1;
	for (int i=n;i>=0;i--){
		st[i][0]=s[i];
		for (int j=1;j<=20;j++){
			if (i+(1ll<<(j-1))>=n) st[i][j]=st[i][j-1];
			else st[i][j]=min(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
		}
	}
}
ll Query(ll l,ll r){
	ll len=Lg2[r-l+1];
	return min(st[l][len],st[r-(1ll<<len)+1][len]);
}
ll ans[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	while (T--){
		cin>>n;
		for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		init();
		cin>>Q;
		while (Q--){
			ll L,R;
			ull ANS=0;
			cin>>L>>R;
			for (int i=1;i<=n;i++){
				ans[i]=-INF;
				for (int j=i;j<=min(n,i+R-1);j++){
					ll l=j-R,r=j-L;
					if (r>=i) r=i-1;
					if (l<0) l=0;
					if (r<0) continue;
					if (l>r) continue;
					ans[i]=max(s[j]-Query(l,r),ans[i]);
					
				}
				ANS=ANS^(ans[i]*1ull*i);
			}
			cout<<ANS<<endl;
		}
	}
}

