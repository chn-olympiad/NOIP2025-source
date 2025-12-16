#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
struct cand{ll x,y;}a[N];
ll s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m,mn=1e13,ans=0;cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+1+n,[](cand x,cand y){return x.x<y.x;}); 
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i].x;
	for(int i=0;i<=n;i++)ans=max(ans,i+1ll*(m-s[i])/mn*2);
	cout<<ans;
	return 0;
} 
