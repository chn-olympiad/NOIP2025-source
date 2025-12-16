#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9;
int n,m;
int a[N],b[N];
int ans=0;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(b+1,b+1+n);
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++){
		if(i>=1)
			a[i]+=a[i-1];
		ans=max(ans,((m-a[i])/b[1])*2+i);
	}
	cout<<ans;
	return 0;
} 
