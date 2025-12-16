#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int maxn=5e4+10,inf=0x3f3f3f3f3f3f3f3f;
int a[maxn],s[maxn];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	int q;cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			int res=-inf; 
			for(int x=0;x<=i-1;x++)
				for(int y=max(0ll,l-x-1);y<=min(r-x-1,n-i);y++)
					res=max(res,s[i+y]-s[i-x-1]);
			ans^=1ull*i*res;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
打了三年NOIP，没有一次上迷惑行为大赏。
$O(qn^3)$,best wishes.  

碌碌无为！ 

GBK
*/
