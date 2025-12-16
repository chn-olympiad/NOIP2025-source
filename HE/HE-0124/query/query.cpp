#include<bits/stdc++.h>
using namespace std;
long long n,a[100010],q,k[100010],ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		
		k[l]=a[l];
		ans=0;
		for(int j=1;j<=n;j++){
			ans=ans^(j*k[j]);
		}
		cout<<ans<<endl;
		k[l]=0;
	}
}
