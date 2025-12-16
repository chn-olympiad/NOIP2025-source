#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
#define ll long long
ll n,q,L,R;
ll a[N],sum[N];
bool flag;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>L>>R;
		cout<<(sum[R]*sum[R])-(sum[L]*sum[L])<<"\n";
	}
	return 0;
}	
