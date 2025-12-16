#include<bits/stdc++.h>
using namespace std;

long long n,m;
long long k=(1ll<<40)-1;

long long a[100005];
long long a1[100005];

int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	long long x,y;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		k=min(k,x+y);
	}
	
	sort(a,a+n);
	long long cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=a[i];
		a1[i]=cnt;
	}
	long long ans=0;
	long long ans0,m0;
	
	for(int i=0;i<=n;i++){
		ans0=i;m0=m-a1[i];
		ans0+=(m0/k)*2;
		ans=max(ans,ans0); 
	}
	cout<<ans;
	return 0;
}

