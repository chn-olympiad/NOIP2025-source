#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,a[50001],q,l,r;
int k[50001];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		for(int i=1;i<=n;i++)k[i]=i*a[i];
		int ans=k[1];
		for(int i=2;i<=n;i++){
			ans=ans^k[i];
		}
		cout<<ans<<endl;
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
