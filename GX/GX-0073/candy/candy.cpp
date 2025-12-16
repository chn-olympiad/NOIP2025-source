#include<bits/stdc++.h>
using namespace std;
const int N=1e5+3;
#define ll long long
int a[N],b[N];
ll n,m,x,y,z;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;a[i]=x,b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	x=b[1];y=a[1];
	
	ll sum=0,ans=m/x*2;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		ll cnt=i;
		cnt+=(m-sum)/x*2;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}
