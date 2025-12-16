#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,mm,ans,mp=LONG_LONG_MAX;
long long x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		mp=min(mp,x[i]+y[i]);
	}
	sort(x,x+n);
	ans=m/mp*2;
	for(int i=0;i<n;i++){
		mm+=x[i];
		ans=max(ans,(m-mm)/mp*2+i+1);
	}
	cout<<ans;
	return 0;
}
