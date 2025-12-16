#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=1e5+5;
ll n,m;
ll a[N],b[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	
	ll mn=0x3f3f3f3f3f3f3f3fll;
	for(int i=1;i<=n;i++)mn=min(mn,a[i]+b[i]);
	sort(a+1,a+1+n);
	ll ans=m/mn*2,res=ans,oc=0;
	m%=mn;
	for(int i=1;i<=n;i++){
		ll bs=max(0ll,a[i]-m)/mn;
		if(bs*mn<a[i]-m)bs++;
		if(bs>ans)break;
		ans-=bs*2;m+=bs*mn;m-=a[i];ans++;
		res=max(res,ans);
	}
	cout<<res;
	
	cout<<flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

