#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100010],Min=2e9,s,ans,ans_now;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long v1,v2;
		cin>>v1>>v2;
		s+=v1;
		a[i]=v1;
		Min=min(Min,v1+v2);
	}
	sort(a+1,a+n+1);
	long long j=n,ans_now=n;
	while(s>m){
		s-=a[j];
		j--;
		ans_now--; 
	}
//	cout<<j<<"\n";
	for(int i=j;i>=0;i--){
		ans=max(ans,ans_now+(m-s)/Min*2);
		s-=a[i];
		ans_now--;
	}
	cout<<ans;
	return 0;
} 
//2 10
//4 1
//3 3
