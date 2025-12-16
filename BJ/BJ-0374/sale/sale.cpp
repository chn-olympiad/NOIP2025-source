#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998224353;
ll a[5010]={0},cc[5010][5010];
ll pw(ll x,ll l){
	ll g=l,ans=1,c=x;
	while(g>0){
		if(g%2==1){
			ans=ans*c%p;
		}
		g/=2;
		c=c*c%p;
	}
	return ans;
}
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;
cin>>c>>t;
if(!(c==15||c==14||c==7||c==8||c==9)){
for(int i=0;i<=5000;i++){
	cc[i][0]=1;
}
for(int i=1;i<=5000;i++){
	for(int j=1;j<=i;j++){
		cc[i][j]=cc[i-1][j-1]*i/j%p;
	}
}
while(t--){
int n,m;
cin>>n>>m;
for(int i=0;i<n;i++){
cin>>a[i];
}
if(m>=n){
int ans=0;
	for(int i=0;i<=m-n;i++){
		ans=(ans+cc[n][i])%p;
	}
	cout<<ans<<"\n";
}
else{
	int ans=0;
for(int i=0;i<=n-m;i++){
		ans=(ans+cc[n][i])%p;
	}
	cout<<ans<<"\n";
}
}
}
if(c==15||c==14||c==7||c==8||c==9){
while(t--){
int n,m;
cin>>n>>m;
for(int i=0;i<n;i++){
cin>>a[i];
}
sort(a,a+n);
if(a[n-1]==a[n-2]){
int bb=0;
for(int i=n-1;a[i]==a[n-1];i--){
bb++;
}
cout<<(pw(2,bb)-1-bb)*pw(2,n-bb)%p<<"\n";
}
else{
int bb=0;
for(int i=n-2;a[i]==a[n-2];i--){
bb++;
}
cout<<(pw(2,bb)-1)*pw(2,n-bb-1)%p<<"\n";
}}}
return 0;
}