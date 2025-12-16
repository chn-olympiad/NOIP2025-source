#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define foru(a,b,c) for(ll a=b;a<=c;a++)
#define ld long double
#define dot(x) fixed<<setprecision(x)

ll n,m,x[100005],y[100005],sum[100005],ans=-1e9,mi=LLONG_MAX;
vector<pair<ll,ll>>a;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	foru(i,1,n){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	foru(i,1,n){
		sum[i]=sum[i-1]+x[i];
	}
	ll pos=n,ma=m/mi;
	foru(i,0,ma){
		while(sum[pos]>m-mi*i){
			pos--;
		}
		ans=max(ans,i*2+pos);
	}
	cout<<ans;
	return 0;
}
