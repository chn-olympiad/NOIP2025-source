#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll a[100010],b[100010],is[100010]={0};
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
int n;
ll m;
cin>>n>>m;
ll k=1e18+7,c=0,d=0;
for(int i=0;i<n;i++){
cin>>a[i]>>b[i];
k=min(k,a[i]+b[i]);
}
for(int i=0;i<n;i++){
if(a[i]<=(k/2)){
is[i]=1;
c++;
d+=a[i];
}
}
ll ans=(m-d)/k*2+c,l=(m-d)%k;
for(int i=0;i<n;i++){
if(is[i]==1){
	if(b[i]<=l){
		ans++;
		l-=b[i];
	}
}
if(is[i]==0){
	if(a[i]<=l){
		ans++;
		l-=a[i];
	}
}
}
cout<<ans;
return 0;
}