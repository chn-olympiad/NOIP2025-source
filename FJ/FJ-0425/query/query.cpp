#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll n,a[50004];
int q;
const ll mod=(long long)pow(2,63)-1;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(a,-1e7,sizeof(a));
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	int l,r;
	while(q--){
		cin>>l>>r;
		int x,y;
		ll ans=0;
		for(int i=1;i<=n;i++){
			x=y=i;
			ll quan=a[i];
			while(y-x+1<l){
				if(a[x-1]>a[y+1]) quan+=a[--x];
				else quan+=a[++y];
			}
			ll k=quan;
			while(y-x+2<=r){
				if(a[x-1]>a[y+1]) quan+=a[--x];
				else quan+=a[++y];
				k=max(k,quan);
			}//cout<<"*"<<k<<'\n';
			if(i==1) ans=k;
			else ans=ans^((i*k)%mod);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
