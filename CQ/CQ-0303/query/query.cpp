#include<bits/stdc++.h>
using namespace std;
long long b[50009];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long a;
	cin>>a;
	for(long long i=1;i<=a;i++)cin>>b[i],b[i]=b[i]+b[i-1];
	long long c;
	cin>>c;
	for(long long i=1;i<=c;i++){
		long long l,r;
		cin>>l>>r;
		unsigned long long an=0;
		for(long long j=1;j<=a;j++){
			long long ans=-1e18;
			for(long long k=max(l,j);k-r<=j;k++){
				for(long long n=k-r;n<=min(j-1,k-l);n++){
					ans=max(ans,b[k]-b[n]);
				}
//				for(long long l=k-r;)
			}
			cout<<ans<<endl;
			unsigned long long t=ans;
			t*=j;
			an=an^(t);
		}
		cout<<an<<endl;
	}
	return 0;
} 
/*
4 
2 4 -5 1
3
1 2
3 4
1 4
*/
