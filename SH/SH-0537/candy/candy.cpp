#include<bits/stdc++.h>
using namespace std;
long long n;
long long m;
long long x[100007],y;
long long qz[100007];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long mi=2e9+5;
	qz[0]=0;
	for(long long i=1;i<=n;i++){
		cin>>x[i]>>y;
		mi=min(mi,x[i]+y);
	}
	sort(x+1,x+n+1);
	for(long long i=1;i<=n;i++){
		qz[i]=qz[i-1]+x[i];
	}
	long long sum=0;
	long long ans=0;
	for(int i=0;i<=n;i++){
		long long l=m-qz[i];
		sum=(l/mi)*2;
		ans=max(ans,sum+i);
	}
	cout<<ans;
	return 0;
}

