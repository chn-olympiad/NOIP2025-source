#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define debug(x) cerr<<#x<<':'<<x<<endl
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=5e4+5;
int n,q;
int a[N];
int ans[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int l=1;l<=n;l++){
			int sum=0,mx=-1e18;
			int r=min(l+R-1+1,n+1);
			for(int i=l;i<=r;i++) sum+=a[i];
//			mx=sum;
			for(;r>l&&r-1-l+1>=L;r--){
				sum-=a[r];
				mx=max(mx,sum);
				ans[r-1]=max(ans[r-1],mx);
//				cout<<l<<' '<<r-1<<' '<<sum<<' '<<mx<<endl;
			}
			for(;r>l;r--) ans[r-1]=max(ans[r-1],mx);
		}
//		for(int i=1;i<=n;i++) cout<<ans[i]<<' ';
//		cout<<endl;
		unsigned long long yh=0;
		for(int i=1;i<=n;i++){
			unsigned long long now=1ull*i*ans[i];
			yh^=now;
		}
		cout<<yh<<endl;
	}
	return 0;
}
/*
退役了，不知道大学还会不会搞（其实有可能考不上大学） 

uid=754311

btw，机房最强者 uid=754321，快去膜拜他 
*/
