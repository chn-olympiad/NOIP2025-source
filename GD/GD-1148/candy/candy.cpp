#include<bits/stdc++.h>
using namespace std;
pair<int,int> a[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,mn1=2e9,mn2=2e9,myq;
	long long m,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].first>>a[i].second,mn1=min(mn1,a[i].first+a[i].second);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(a[i].first*2<=mn1&&m>=a[i].first)ans++,m-=a[i].first,mn2=min(mn2,a[i].second);
		else{myq=a[i-1].first;mn2=min(mn2,a[i].first);break;}
	}
	ans+=m/mn1*2,m%=mn1;
	if(m>=mn2)ans++;
	else if(m+myq>=mn1)ans++;
	return cout<<ans,0;
}
