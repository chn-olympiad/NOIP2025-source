#include<bits/stdc++.h>
using namespace std;
int rd(){
	long long x=0;char c=getchar();
	while(c<'0' || c>'9') c=getchar();
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int n;
long long m,a[100005],b,mn,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();mn=2147483647;
	for(int i=1;i<=n;i++){
		a[i]=rd(),b=rd();
		mn=min(mn,a[i]+b);
	}
	sort(a+1,a+1+n);ans=(m/mn)*2;
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		if(a[i]>m) break;
		long long x=(m-a[i])/mn;
		ans=max(ans,x*2+i);
	}
	cout<<ans;
	return 0;
}
