#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+4;
int a[N];
ll s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int q,n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i]; 
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll mx=(-9223372036854775807ll-1);
			for(int len=L;len<=R;len++){
				for(int l=max(1,i-len+1);l<=i;l++){
					int r=l+len-1;
					if(r>n) break;
					mx=max(mx,s[r]-s[l-1]);
//					cout<<s[r]-s[l-1]<<endl;
				}
			}
//			cout<<i<<" "<<mx<<endl;
			ull now=i*mx;
			ans^=now;
		}
		cout<<ans<<endl;
	}
	return 0;
}
