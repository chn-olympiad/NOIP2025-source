#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,a[100005],b[100005],mn=1e18,ans,res,opt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i]>>b[i];
		if(mn>a[i]+b[i]||(mn==a[i]+b[i]&&a[i]<a[opt])) mn=a[i]+b[i],opt=i;
	}
	ans=res=m/mn*2;
	m%=mn;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		if(m>=a[i]) m-=a[i],res++;
		else res--,m+=mn-a[i];
		ans=max(ans,res);
	}
	cout<<ans;
}
