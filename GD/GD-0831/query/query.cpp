#include<bits/stdc++.h>
using namespace std;
long long a[51234];
long long k[51234];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	__int128 mod=pow(2,64);
	int q;cin>>q;
	while(q--){
		long long l,r;cin>>l>>r;
		for(int i=l;i<=r;i++)k[i]=-0x3f3f3f3f;
		for(int i=l;i<=r;i++){
			for(int j=i;j<=r;j++){
				for(int ll=i;ll<=j;ll++){
					k[ll]=max(k[ll],a[j]-a[i-1]);
				}
			}
		}
		long long ans=0;
		for(int i=l;i<=r;i++){
			__int128 temp=1;
			temp*=i;
			temp*=k[i];
			temp%=mod;
			ans^=temp;
		}
		cout<<ans<<endl;
	}
	return 0;
}
