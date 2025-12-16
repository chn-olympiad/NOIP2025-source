#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int a[N],s[N]; 
int main(){
	freopen("query.in","r",stdin); 
	freopen("query.out","w",stdout);
	int n,q;cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		int ans=0;
		for(int i=1;i<=n;i++){
			int x=-1e9;
			for(int j=L;j<=R;j++){
				for(int r=i;r<=i+j-1;r++){
					x=max(x,s[r]-s[r-j]); 
				}
			}x*=i;ans=ans^x; 
		}cout<<ans<<endl;
	}
	return 0;
} 
