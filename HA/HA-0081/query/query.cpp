#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define foru(a,b,c) for(ll a=b;a<=c;a++)
#define ld long double
#define dot(x) fixed<<setprecision(x)

ll n,a[50005],q,sum[50005],ma[50005];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	foru(i,1,n){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ll L,R;
		cin>>L>>R;
		foru(i,1,n)ma[i]=0;
		foru(i,1,n){
			foru(j,1,n){
				if(L<=j-i+1&&j-i+1<=R){
					foru(k,i,j){
						ma[k]=max(ma[k],sum[j]-sum[i-1]);
					}
				}
			}
		}
		ll ans=0;
		foru(i,1,n){
			ans^=ma[i];
//			ans;
		}
		cout<<ans<<endl;
	}
	return 0;
}
