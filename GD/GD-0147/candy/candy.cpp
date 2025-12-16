#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+10,inf=2e9+10;

int a[N],b[N];
int main(){
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n,s=inf;ll m;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<s)s=a[i]+b[i];
	}
	std::sort(a+1,a+n+1);
	ll sum=0,ans=m/s*2;
	for(int i=1;i<=n;++i){
		sum+=a[i];
		ans=max(ans,i+(m-sum)/s*2);
	}
	cout<<ans;
	return 0;
}
