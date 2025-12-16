#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int n,q;
int a[50005];
const ll mod=pow(2,64);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		int ans=0;
		int num=0;
		int l,r;
		cin>>l>>r;
		for(int i=1;i+l<=n;i++){
			num=0;
			for(int j=i;j<=i+l;j++){
				if(i<j||i>i+l)continue;
				else num+=a[j];
			}
			ans=max(ans,num);
		}
		ll cnt=ans%mod;
		for(int i=2;i<=n;i++){
			cnt^=((i*ans)%mod);
		}
		cout<<cnt<<endl;
	}
	return 0;
}
 
 
 //我问我自己。 
