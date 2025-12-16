#include<bits/stdc++.h>
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N = 2e5+10 ,inf = 0x3f3f3f3f3f3f3f3f;
int n,m,ans;
pii a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	fst
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].fi>>a[i].se;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) b[i].fi=a[i].fi+a[i].se,b[i].se=i; 
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if(a[i].fi<=b[1].fi/2 and m>=a[i].fi and i!=b[i].se){
			m-=a[i].fi,ans++; 
		}  
	}
	int res=((int)m/b[1].fi)*2;
	ans+=res;
	m-=b[1].fi*res/2;
	if(m>=a[b[1].se].fi) m-=a[b[1].se].fi,ans++;
	for(int i=b[1].se-1;i>=1;i--){
		if(m+a[i].fi>=b[1].fi) ans++,m-=b[1].fi;
	} 
	cout<<ans;
	 
	return 0;
}
// 9:21
// !noip@Nov29,2025:dream
