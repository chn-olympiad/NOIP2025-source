#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
int a[N],b[N];
int c[N];
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i],c[i]=a[i]+b[i];
	sort(c+1,c+n+1);
	sort(a+1,a+n+1);
	for(int i=0;i<=n&&m-a[i]>=0;i++){
		m-=a[i];
		ans=max(ans,i+(m/c[1])*2ll);
	}
	cout<<ans;
	return 0;
}
