#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=(a);i<=(b);i++)
long long q,n,m,ma=INT_MIN,ans,k;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	fo(i,1,n)cin>>a[i],ma=max(ma,a[i]);
	cin>>q;
	fo(i,1,n){
		k=ma*i%mod;
		ans=ans^k;
	}
	fo(i,1,q)cout<<ans<<endl;
	return 0;
}
