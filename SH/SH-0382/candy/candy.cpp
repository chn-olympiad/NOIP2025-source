#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m;
long long x[N],y[N],z[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
	}
	sort(z+1,z+n+1);
	sort(x+1,x+n+1);
	long long a=z[1];
	long long ans=(m/a)*2;
	long long now=0;
	long long t,anss;
	for(int i=1;i<=n;i++){
		now+=x[i];
		t=m-now;
		anss=(t/a)*2;
		anss+=i;
		ans=max(ans,anss);
	}
	cout<<ans;
	return 0;
} 
