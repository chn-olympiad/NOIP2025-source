#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdin);
	int n;
	cin>>n;
	int a[50005];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			unsigned long long ans=a[1];
			for(int i=2;i<=n;i++){
				ans=ans^(i*a[i]);	
			}
			cout<<ans<<endl;
		}
	}
}
