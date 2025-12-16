#include<bits/stdc++.h>
using namespace std;

const int N=5e3+3;
const unsigned mod=998244353;
int c,t,a[N];

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,m;
		int mx1=0,mx2=0;
		int m1=0,m2=0,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>mx1) mx2=mx1,mx1=a[i],m2=m1,m1=i;
			else if(a[i]>mx2) mx2=a[i],m2=i;
		} 
		if(m==2){	
			for(int i=0;i<(1<<n);i++){
				if(mx1/(((i>>(n-m1))&1)+1)>mx2/(((i>>(n-m2))&1)+1))
				ans++;
			}
			cout<<ans<<'\n';
		}
		else{
			cout<<(1<<n)<<'\n';
		}
	}
	return 0;
}
