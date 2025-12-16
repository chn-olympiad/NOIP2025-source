#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
typedef long long ll;
const ll LMAX=9223372036854775807;
const int N=1e5+10;
ll n,m;
array<ll,N> a,b;
ll smin;
ll ans;
void R()
{
	smin=LMAX,ans=0ll;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		smin=min(smin,a[i]+b[i]);
	}
	sort(a.begin()+1,a.begin()+n+1);
	ll sum=0,cnt=0,lst=0;
	for(int i=1;i<=n;i++){
		if(sum+a[i]<=smin) sum+=a[i],cnt++;
		else{
			if((sum<smin&&cnt>=2)||(sum==smin&&cnt>2)){
				if(m>=sum){
					ans+=cnt;
					m-=sum;
					sum=0,cnt=0,lst=--i;
				}else break;
			}else break;
		}
	}
	ans+=m/smin*2,m%=smin;
	for(int i=lst+1;i<=n;i++){
		if(m>=a[i]) m-=a[i],ans++;
	}
	cout<<ans<<"\n";
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--){
		R();
	}
	return 0;
}
