#include<bits/stdc++.h>
using namespace std;
const int MAXX=5005;
int c,t,n,m;
long long a[MAXX],r[MAXX],p=998244353,ans=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	r[0]=1;
	for(int i=1;i<=5000;i++)
		r[i]=(r[i-1]<<1)%p;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n);
		ans=r[n];
		if(m==2*n-1)
			cout<<ans<<"\n";
		else if(m==2*n-2){
			if(a[1]>a[2]/2 && a[1]!=a[2])
				cout<<(ans-1)%p<<"\n";
			else
				cout<<ans<<"\n";
		}else if(m==2){
			int j=upper_bound(a+1,a+n,a[n]/2)-a;
			ans=(ans-(n-j))%p;
			for(int i=j;i<=n-1;i++){
				if(a[1]+a[i]<a[n])
					ans=(ans-r[lower_bound(a+1,a+i,a[n]-a[i])-a-1]+1)%p;
			}
			cout<<(ans+p)%p<<"\n";
		}else
			cout<<ans<<"\n";
	}
	return 0;
}
