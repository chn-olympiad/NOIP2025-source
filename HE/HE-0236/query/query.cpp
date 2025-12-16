#include<bits/stdc++.h>
using namespace std;
const int N=50010;
int n,q,a[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		unsigned long long l,r,ans=0;
		cin>>l>>r;
		if(l==r){
			ans^=l*a[l];
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}

