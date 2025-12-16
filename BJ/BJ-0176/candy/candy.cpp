#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int maxn=1e5+10;
int n,a[maxn],b[maxn],v[maxn],mn=2e9;
ll m,mm;
ll sol(){
	m=mm;
	for(int i=1;i<=n;i++) v[i]=a[i];
	sort(v+1,v+1+n);
	ll s=0;
	ll ans=m/mn*2;
	for(int i=1;i<=n;i++)
		s+=v[i],
		ans=max(ans,i+(m-s)/mn*2);
	return ans;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>mm;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++) mn=min(mn,a[i]+b[i]);
	cout<<sol()<<endl;
	return 0;
}
