#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+4;
ll a[N],s[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int n,q,l,r;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll val=-1e18;
			//cerr<<i<<endl;
			for(int k=l;k<=r;k++){
				int b=max(1,i-k+1),e=min(n,i+k-1);
				for(int j=b;j+k-1<=e;j++){
					//cerr<<j<<' '<<j+k-1<<' '<<s[j+k-1]-s[j-1]<<endl;
					val=max(s[j+k-1]-s[j-1],val);
				}
			}
			ans^=ull(val)*i;
		}
		cout<<ans<<endl; 
	}
	fclose(stdin);
	fclose(stdout);
}
