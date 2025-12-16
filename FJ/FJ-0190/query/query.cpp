#include<bits/stdc++.h>
using namespace std;
const int N=5e4+1;
int n,q,l,r;
long long a[N],res[N];
int main(){
	ios::sync_with_stdio(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++)	res[i]=-2e9;
		cin>>l>>r;
		for(int k=l;k<=r;k++){
			for(int i=1;i<=n-k+1;i++){
				int j=i+k-1;
				for(int c=i;c<=j;c++)
					res[c]=max(res[c],a[j]-a[i-1]);
			}
		}
		unsigned long long ans=res[1];
		for(int i=2;i<=n;i++)	ans^=(res[i]*i);
		cout<<ans<<'\n';
	}
	return 0;
}
