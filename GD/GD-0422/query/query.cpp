#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const ull maxN=18446744073709551615;
const int maxn=5e4+5;
long long a[maxn],s[maxn],q,l,r,ans;
int n;
ull cnt;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		cnt=0;
		for(int j=1;j<=n;j++){
			long long ans=0-1e18;
			for(int k=l;k<=r;k++){
				for(int o=max(1,j-k+1);o<=j;o++){
					ans=max(ans,s[min(n,o+k-1)]-s[o-1]);
				}
			} 
			ans*=j;
			if(ans>=0) cnt^=ans;
			else{
				ans=0-ans;
				cnt^=(maxN-ans+1);
			}
		}
		cout<<cnt<<"\n";
	}
	return 0;
} 
