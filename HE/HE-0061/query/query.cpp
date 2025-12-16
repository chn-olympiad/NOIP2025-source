#include<bits/stdc++.h>
using namespace std;
unsigned long long n,q,a[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	unsigned long long all=1;
	for(int i=1;i<=64;i++){
		all<<=1;
		all++;
	}
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	
	for(unsigned long long i=1;i<=q;i++){
		unsigned long long l,r,ans=0;
		cin>>l>>r;
		for(unsigned long long j=l;j<=r;j++){
			for(unsigned long long k=max(0ull,i-j+1);k<=min(n,i+j-1);k++){
				ans=max(ans,a[k+j-1]-a[k-1]);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
