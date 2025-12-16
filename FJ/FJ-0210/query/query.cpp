#include<bits/stdc++.h>
using namespace std;
int n,q,L,R,x,a[50005];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1,x;i<=n;i++) cin>>x,a[i]=a[i-1]+x;
//	for(int i=1,x;i<=n;i++) cout<<a[i]<<" ";
//	cout<<endl;
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++){
			x=-0x3f3f3f3f;
			for(int k=L;k<=R;k++){
				for(int j=max(1,i-k+1);j<=i;j++){
//					cout<<j<<" "<<k<<" ";
					x=max(x,a[min(n,j+k-1)]-a[j-1]);
//					cout<<x<<"\n";
				}
			}
//			cout<<"\n";
			ans^=x*i;
		}
		cout<<ans<<"\n";
	}
}

