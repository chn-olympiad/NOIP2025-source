#include<bits/stdc++.h>
#define N 50009
#define Q 1029
using namespace std;
typedef long long ll;
ll n,a[N],q,l,r,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(ll i=1;i<=q;i++){
		cin>>l>>r;
		ans=0;
		if(l==r){
			for(ll j=1;j<=n;j++)
				ans^=(j*a[j]);
			cout<<ans<<endl;
		}
	}
	return 0;
}
