#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
int a[100010],b[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	for(int i=0;i<=n;i++){
		m-=a[i];
		ans=max(ans,i+(m/b[1])*2);
	}
	cout<<ans;
}
