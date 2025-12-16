#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#define endl '\n'
using namespace std;
using ll=unsigned long long;
const int MAXN=50005;
int n,A[MAXN],q,l,r;
ll sum[MAXN],res[MAXN];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>A[i],sum[i]=sum[i-1]+A[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=min(n,i+r-1);j++){
				ll s=sum[j]-sum[i-1];
				for(int k=i;k<=j;k++) res[k]=max(res[k],s);
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++) ans^=(i*res[i]);
		cout<<ans<<endl;
	}
	return 0;
}
