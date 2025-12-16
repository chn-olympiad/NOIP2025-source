#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
const int MA=1e18 ;
int n,m,a[N],b,ans;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int x,y;
	b=MA;
	for(int i=1;i<=n;i++) {
		cin>>x>>y;
		a[i]=x;
		b=min(b,x+y);
	}
	sort(a+1,a+n+1);
	int sum=0;
	for(int i=0;i<=n;i++) {
		sum+=a[i];
		if(sum>m) break ; 
		ans=max(ans,i+((m-sum)/b)*2);
	}
	cout<<ans;
	return 0;
}
//8:44 ¼òµ¥ÌâÃëÁË 
