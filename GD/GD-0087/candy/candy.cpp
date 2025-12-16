#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll n,m,a[N],b[N],mi=1e18,as;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mi=min(mi,a[i]+b[i]);
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		if(m<a[i])break;
		as=max(as,i+(m-a[i])/mi*2);
	}
	cout<<max(as,m/mi*2);
	return 0;
}
