#include<bits/stdc++.h>
using namespace std;
int a[100044];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int z,c,res=INT_MAX;
	long long x,ans=0,xz=0;
	cin>>z>>x;
	for(int i=1;i<=z;i++){
		cin>>a[i]>>c;
		if(a[i]+c<res)res=a[i]+c;
	}
	sort(a+1,a+1+z);
	ans=x/res*2;
	x%=res;
	xz=ans;
	for(int i=1;i<=z;i++){
		if(x>=a[i]){
			x-=a[i];
			xz++;
		}
		else{
			xz-=(a[i]-x+res-1)/res*2;
			x+=(a[i]-x+res-1)/res*res;
			xz++;
			x-=a[i];
		}
		if(xz>ans)ans=xz;
	}
	cout<<ans;
	return 0;
}