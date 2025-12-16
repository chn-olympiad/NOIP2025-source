#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[50005];
long long s[50005];
long long ans[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ans[i]=-9223372036854775807;
		}
		for(int i=1;i<=n;i++){
			for(int k=L;k<=R;k++){
				for(int l=1;l<=i;l++){
					for(int r=max(i,l+k-1);r<=l+k-1;r++){
//						cout<<r<<' '<<l<<"\n";
						ans[i]=max(ans[i],s[r]-s[l-1]);
					}
				}
			}
		}
		unsigned long long anss=0;
		for(int i=1;i<=n;i++){
//			cout<<ans[i]<<' ';
			anss=anss^((unsigned long long)(i*((unsigned long long)(ans[i]))));
		}
		cout<<anss<<'\n';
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
