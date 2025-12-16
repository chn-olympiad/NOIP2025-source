#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e15;
const int N=50005;
int a[N],s[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)s[i]=-INF;
		for(int i=1;i<=n;i++){
			for(int j=i;i-j+1<=r&&j>=1;j--)
			for(int k=max(l,i-j+1);k<=r&&j+k-1<=n;k++){
				s[i]=max(s[i],a[j+k-1]-a[j-1]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=i*s[i];
		}
		cout<<ans<<"\n";
	}
}