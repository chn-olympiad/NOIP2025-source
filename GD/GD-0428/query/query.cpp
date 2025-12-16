#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+10,mod=ll;
ll n,q;
ll a[N],ans[N];

ll quick(ll x,ll p){
	ll base=1;
	while(p){
		if(p&1)base=base*x%mod;
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			ans[i]=-2147483647;
			for(int d=l;d<=r;d++){
				for(int j=i-d+1;j<=i;j++){
					int k=j+d-1;
					ll sum=0;
					for(int l=j;l<=k;l++)sum+=a[l];
					ans[i]=max(ans[i],sum);
				}
			}
		}
		for(int i=1;i<=n;i++){
			cout<<1<<endl;
		}
	}
	return 0;
}
