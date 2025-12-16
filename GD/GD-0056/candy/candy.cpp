#include <bits/stdc++.h>
using namespace std;

int n;
long long m;
int a[100007],b[100007];
signed main(){
	freopen("candy.in" ,"r",stdin );
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	long long ans=0,s=0;
	for(int i=1;i<=n+1;i++){
		if(s<=m) ans=max(ans,i-1+((m-s)/a[1])*2);
		s+=b[i];
	}
	cout<<ans<<endl;
	return 0;
}
