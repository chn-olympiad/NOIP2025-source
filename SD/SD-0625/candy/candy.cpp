#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace luotianyi{
	ll a[500005],b[500005],c[500005],m,x=0x3f3f3f3f3f3f3f3f,y=0x3f3f3f3f3f3f3f3f,ans;
	int n;
	void main(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ios::sync_with_stdio(0);cin.tie(0);
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			if(a[i]+b[i]<x+y)x=a[i],y=b[i];
		}
		if(x<y)swap(x,y);
		sort(a+1,a+n+1);
		ans=2*(m/(x+y))+(m%(x+y)>=x);
		for(int i=1;i<=n&&a[i]<x;i++){
			if(a[i]<=m)m-=a[i],ans=max(ans,i+2*(m/(x+y))+(m%(x+y)>=x));
		}
		cout<<ans<<'\n';
	}
}
int main(){
	luotianyi::main();
}
