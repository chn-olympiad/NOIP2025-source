#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=2e9+10;
int n,m;
int x[100010],sm[100010],y,mn=inf;
int ans=0,as=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		y+=x[i];
		mn=min(mn,y);
//		if(mn==y){
//			cout<<i<<":"<<x[i]<<","<<y-x[i]<<"\n";
//		}
	}
	sort(x+1,x+n+1);
	if(m<x[1]){
		cout<<"0";
		return 0;
	}
	for(int i=1;i<=n;i++){
		sm[i]=sm[i-1]+x[i];
//		if(sm[i]<=m)cout<<x[i]<<","<<sm[i]<<"\n";
	}
	while(sm[n]>m)n--;
	int d=(m-sm[n])/mn;
	as=2*d;
	ans=as+n;
//	cout<<d<<","<<mn<<","<<as<<","<<m<<","<<ans<<","<<n<<"\n";
	while(--n){
		int d=(m-sm[n])/mn;
		as=2*d;
		ans=max(ans,as+n);
//		cout<<d<<","<<mn<<","<<as<<","<<m<<","<<ans<<","<<n<<"\n";
	}
	ans=max(ans,2*(m/mn));
	cout<<ans;
}
