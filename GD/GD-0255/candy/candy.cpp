#include<bits/stdc++.h>
using namespace std;
const int maxn=100000+10;
long long x[maxn],y[maxn],z,ans,ans2;
int n,j;
long long s=2500000000000+1000,m,m2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;m2=m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z=x[i]+y[i];
		s=min(s,z);
	}x[n+1]=1e18+10;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		if(x[i]>m) {j=i-1;break;
		}
		if(x[i]<=m){
			m-=x[i];
			ans++;
		}
		if(x[i]+x[i+1]>s){
		j=i;break;}
	}
	ans=max(ans+2*(m/s),ans-1+2*((m+x[j])/s));
	cout<<ans;
	return 0;
}
