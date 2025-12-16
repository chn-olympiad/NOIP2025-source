#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+10;
int n,q;
int a[N];
ll s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll res=-4e18;
			for(int len=L;len<=R;len++)	
				for(int l=max(1,i-len+1);l<=min(i,n-len+1);l++)
					res=max(res,s[l+len-1]-s[l-1]);
			ans^=res*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}