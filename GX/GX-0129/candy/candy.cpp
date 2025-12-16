#include <bits/stdc++.h>
#define ll long long
ll xx[100010],yy[100010],s;
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	ll m;
	cin>>n>>m;
	ll b=1e18;
	ll ans1=0;
	ll ans2=0;
	for(int i=1;i<=n;i++){
		cin>>xx[i]>>yy[i];
		ll sum=xx[i]+yy[i];
		b=min(b,sum);
	}
	
	
    ans1=m/b;
    ans2=m/b;
    s=m-ans1*b;
    ans2=ans2*2;
    ans1=ans1*2;
	

	sort(xx+1,xx+n+1);
	for(int i=1;i<=n;i++){
		if(s>=xx[i]){
			ans2=ans2+1;
			s=s-xx[i];
			
		}
		else {
			ans2=ans2-1;
			s=s+(b-xx[i]);
			
		}
		ans1=max(ans1,ans2);
	}
	cout<<ans1;
	
	
	return 0;
} 
