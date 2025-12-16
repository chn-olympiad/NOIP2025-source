#include<bits/stdc++.h>
using namespace std;
#define int long long
int zx=1e18+1;
const int N=1e5+5;
struct cvb { int fir,sec; } a[N];
bool xcv(cvb u,cvb v) { return u.fir<v.fir; }
bool flag=true;
int n,m,ans,s[N];
signed main(){
	ios::sync_with_stdio();
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].fir>>a[i].sec,zx=min(zx,a[i].fir+a[i].sec);
	sort(a+1,a+1+n,xcv);
	int p=0;
	for(int i=1;i<=n;i++) {
		s[i]=s[i-1]+a[i].fir;
		if(a[i].fir*2<=zx) p=i;
	}
	for(int i=0;i<=p;i++){
		if(m<s[i]) break;
		ans=max(ans,i+(m-s[i])/zx*2);
	}
	cout<<ans;
	return 0;
}
