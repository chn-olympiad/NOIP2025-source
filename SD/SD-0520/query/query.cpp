#include<bits/stdc++.h>
#define maxn 50005
#define inf 2147483647
using namespace std;
int n,q;long long a[maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		unsigned long long ans=0;
		int L,R;cin>>L>>R;
		if(L==R){
			for(int i=1;i+L-1<=n;i++) ans^=(a[i+L-1]-a[i]);
			cout<<ans<<'\n';continue;
		}
	}
	return 0;
} 
