#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
long long n,m;
long long a[200005];
bool cmp(long long x,long long y){
	return x<=y;
} 
long long ans,cnt;
long long minn=1e18+1,mnfr=1e18;
signed main(){
//	freopen("candy7.in","r",stdin);
//	freopen("candy7.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x;
		cin>>a[i]>>x;
		if(minn>a[i]+x){
			minn=a[i]+x;
			mnfr=a[i];
		}else if(minn==a[i]+x){
			mnfr=min(mnfr,a[i]);
		}
	}
	ans=(long long)(m/minn)*2ll;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i]){
			m-=a[i];
			cnt++;
			if(a[i]>=mnfr){
				if(m>=(minn-mnfr)){
					ans=max(max(ans,cnt+1ll+(long long)((m-(minn-mnfr))/minn)*2ll),cnt+(long long)(m/minn)*2ll);
				}else{
					ans=max(ans,cnt);
				}
			}else{
				ans=max(ans,cnt+(long long)(m/minn)*2ll);
			}
		}else{
			break;
		}
	}
	cout<<ans;
	return 0;
} 
