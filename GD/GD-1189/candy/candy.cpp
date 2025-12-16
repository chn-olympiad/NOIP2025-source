#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m,a[100007],b[100007],c[100007],mn=1e18,mnc,res,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if(c[i]<mn){
			mn=c[i];
			mnc=i;
		}
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		m-=a[i];
		if(m<0) break;
		res=i+m/c[mnc]*2;
		if(res>ans) ans=res;
	}
	cout<<ans;
	return 0;
} 
