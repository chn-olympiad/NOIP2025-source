#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MXN=1e5+5;
int n;
ll m,x[MXN],y[MXN],mn2=LLONG_MAX,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		mn2=min(mn2,x[i]+y[i]);
	}
	sort(x,x+n);
	ans=m/mn2*2;
	for(int i=0;i<n;i++){
		m-=x[i];
		ans=max(ans,i+1+m/mn2*2);
	}
	cout<<ans;
	return 0;
}
