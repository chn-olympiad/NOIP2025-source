#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m,a[N]; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	long long x=2e9+1,y;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>y;
		y+=a[i];
		x=min(x,y);
	}
	sort(a+1,a+1+n);
	long long ans=0,now=0;
	for(int i=0;i<=n;i++){
		if(now>m)break;
		ans=max(ans,i+(m-now)/x*2ll);
		if(i<n)now+=a[i+1];
	}
	cout<<ans;
	return 0;
}
