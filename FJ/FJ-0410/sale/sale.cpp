#include<bits/stdc++.h>
#define int long long
struct node{
	int x,t;
}a[500005];
using namespace std;
bool cmp(node c,node d){
	if(c.x!=d.x) return c.x<d.x;
	else return c.t<d.t;
}
signed main(){
	freopen("sale4.in","r",stdin);
	freopen("sale4.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int m,n,ans=1,ans1=1;
		cin>>n>>m;
		for(int i=1;i<=n-2;i++){
			ans1*=2;
			ans1%=998244353;
		}
		for(int i=1;i<=n;i++){
			ans*=2;
			ans=ans%998244353;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].t=i;
		}
		if(m==2){
			sort(a+1,a+n+1,cmp);
			if(a[n].x/2<a[n-1].x&&a[n].x>a[n-1].x+a[n-2].x) ans-=ans1;
			if(a[n].x/2>a[n-1].x&&a[n].x<a[n-1].x+a[n-2].x) ans-=ans1;
			if(a[n].x/2==a[n-1].x&&a[n].t<a[n-1].t&&a[n].x<a[n-1].x+a[n-2].x) ans-=ans1;
			if(a[n].x/2==a[n-1].x&&a[n].t>a[n-1].t&&a[n].x>a[n-1].x+a[n-2].x) ans-=ans1;
			cout<<ans<<endl;
		}
	}
	return 0;
}



