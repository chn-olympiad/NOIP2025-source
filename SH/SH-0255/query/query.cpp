#include<bits/stdc++.h>
#define N 50005
#define INF 6e9
using namespace std;
int n,a[N],q,k[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1,L,R,l,r,s;i<=q;i++){
		cin>>L>>R;
	}
	return 0;
}

