#include<bits/stdc++.h>
#define uint unsigned long long
#define int long long
#define endl "\n"
using namespace std;
int q,n,a[100005],s[100005],x[100005];
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		uint ans=0;
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n-l;i++)
			x[i]=s[i+l-1]-s[i-1];
		set<int> ss;
		for(int i=1;i<=l;i++)
			ss.insert(x[i]),ans^=(uint)(*ss.begin());
		for(int i=l+1;i<=n-l;i++)
			ss.erase(x[i-l]),ss.insert(x[i]),ans^=(uint)(*ss.begin());
		for(int i=n-l+1;i<=n;i++)
			ss.erase(x[i-l]),ans^=(uint)(*ss.begin());
		cout<<ans<<endl;
	}
	return 0;
}
