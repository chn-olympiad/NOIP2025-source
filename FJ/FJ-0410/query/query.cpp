#include<bits/stdc++.h>
using namespace std;
long long a[50005];
long long s[50005];
long long k[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long ans=2e64;
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		if(r==l){
			for(int i=1;i<=n;i++){
				k[i]=s[i+l]-s[i];
				k[i]=k[i]%2e64;
				k[i]*=i;
				ans=ans^k[i];
			}
		}		
		cout<<ans;
	}
	return 0;
}


