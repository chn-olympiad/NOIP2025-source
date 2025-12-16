#include <bits/stdc++.h>
using namespace std;
const int N=1e6+1005;
const int INF=1e9+1;
long long n,m;
long long a[N],b[N],f[N];
long long x=0,y=0,k=0,r=0,s=0;
long long ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >>n>>m;
	k=m;
	x=INF;
	for(int i=1;i<=n;i++){
		cin >>a[i]>>b[i];
		if(a[i]+b[i]<x){
			x=a[i]+b[i];
			y=i;
		}
	}
	//cout<<endl<<x<<" "<<y<<" "<<endl;
	if(a[y]<=b[y]){
		for(int i=1;i<=n;i++){
			if(i!=y&&a[i]<=a[y]&&a[i]<=b[y]){
				ans++;
				k-=a[i];
				a[i]=INF;
			}
		}
//		cout<<k<<" "<<ans<<endl;
		r=k/x;
		ans+=(r*2);
		k-=(r*x);
		if(k>=a[y]){
			k-=a[y];
			ans++;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			if((k-a[i]>=0)){
				k-=a[i];
				ans++;
			}
			else break;
		}
	}
	else{
		s=(a[y]-b[y]+1)/2;
		for(int i=1;i<=n;i++){
			if(a[i]<=(a[y]-s)&&i!=y&&(a[i]*2)<=a[y]){
				k-=a[i];
				ans++;
				a[i]=INF;
			}
		}
		//cout<<k<<" "<<ans<<endl;
		r=k/x;
		ans+=(r*2);
		k-=(r*x);
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			if((k-a[i]>=0)){
				k-=a[i];
				ans++;
			}
			else break;
		}
	}
	cout<<ans<<endl;
	return 0;
}
