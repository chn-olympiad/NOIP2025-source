#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
//12:43
long long n,a[N],q,L,R,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[N];
	}
	cin>>q;
	for(int ll=0;ll<q;ll++){
		cin>>L>>R;
		long long l=1,r=n;
		if(L==R){
			r=L;
			for(int i=0;i<=n-r;i++){
				long long ans1=0;
				for(int j=l+i;j<r+i;j++){
					ans1+=a[i];
				}
				ans=max(ans,ans1);
			}
			cout<<ans<<"\n";
			continue;
		}
		
		cout<<ans<<"\n";
	}
	return 0;
}
//³ÔÒ»Ûç 
