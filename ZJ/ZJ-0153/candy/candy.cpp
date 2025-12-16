#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define eb emplace_back
#define fi first
#define se second
const int N=1e5+10;
int n,mn=2e9,F;
ll m,ans,ans2;
pii a[N],pos;
bool fl;
signed main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		int x=a[i].fi+a[i].se;
		if(x<=mn){
			if(x<mn) F=a[i].fi;
			else F=min(F,a[i].fi);
			mn=x;
			if(a[i].fi>pos.fi) pos=a[i];
		}
	}
	sort(a+1,a+n+1);
	ans=(m/mn)*2;
	if(m%mn>=F) ans++;
	for(int i=1;i<=n;i++){
		if(m>=a[i].fi){
			m-=a[i].fi,ans2++;
			if((a[i].fi==pos.fi&&a[i+1].fi>pos.fi)||i==n) fl=1;
			if(!fl) ans=max(ans,ans2+1ll*(m/mn)*2);
			else ans=max(ans,ans2+1+1ll*((m-pos.se)/mn)*2);
		}
	}
	cout <<ans<<"\n";
	return 0;
}
/*
8:35 start read this problem
8:37 start coding
8:53 WA on #4,finish debug
8:57 WA on #5,finish debug
8:58 Pass all the big sample
*/
