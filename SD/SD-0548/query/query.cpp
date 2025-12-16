#include<bits/stdc++.h>
using namespace std;
const unsigned long long mod=2e64;
unsigned long long ans;
int n,a[50001],q,l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			ans+=a[i]*i;
		}
		cout<<ans^mod;
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
