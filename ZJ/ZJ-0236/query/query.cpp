#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=1e5+7;
ull a[N],q,cnt;
ll n,k,l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ull i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	scanf("%ulld",&q);
	for(ull i=1;i<=q;i++){
		cin>>l>>r;
		cnt=0;
		for(ll j=1;j<=n;j++){
			k=-1e15;
			for(int h=l;h<=r;h++){
				for(int h1=max(1ll,j-h+1);h1<=min(j,n-h+1);h1++){
					k=max((long long)(a[h1+h-1]-a[h1-1]),k);
				}
			}
			cnt^=i*k;
//			cout<<cnt<<' ';
		}
		cout<<cnt<<"\n";
	}
	return 0;
}
