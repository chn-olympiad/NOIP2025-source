#include <iostream>
#include <cstdio>
using namespace std;
long long n,a[50005],pref[50005],Lj,Rj,q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pref[i]=pref[i-1]+a[i];
	}
	cin>>q;
	for(int ii=0;ii<q;ii++){
		cin>>Lj>>Rj;
		unsigned long long ans2=0;
		for(int i=1;i<=n;i++){
			long long ans=-1e11;
			for(int l=1;l<=i;l++){
				for(int r=max(l+Lj-1,i*1ll);r<=l+Rj-1;r++){
					ans=max(ans,pref[r]-pref[l-1]);
				}
			}
			ans2^=(unsigned long long)(ans*i);
		}
		cout<<ans2<<'\n';
	}
	return 0;
}
//0
