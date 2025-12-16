#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005],s[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
	sort(b+1,b+n+1);
	long long mn=1e18;
	for (int i=1;i<=n;i++)
		mn=min(mn,a[i]);
	long long s=0,ans=0;
	for (int i=0;i<=n;i++){
		s+=b[i];
		ans=max(ans,(m-s)/mn*2+i);
	}
	cout<<ans;
	return 0;
}
