#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
const ull MOD=18446744073709551615;
const int MAXX=2e9;
int n,q,a[N],k[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) k[i]=a[i];
		ull ans;
		if(a[1]>=0) ans=a[1];
		else ans=MOD+a[1]+1;
		for(int i=2;i<=n;i++){
			ull t;
			if(a[i]>=0) t=i*a[i];
			else t=(MOD+i*a[i]+1);
			ans^=t;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
