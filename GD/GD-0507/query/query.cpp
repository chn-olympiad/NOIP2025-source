#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e4+5,inf=2e18,modd=998244353;
int n,q;
int ori[N],sum[N];
unsigned long long res;

void calc(int l,int r){
	for(int i=1,mx;i<=n;i++){
		mx=-inf;
		for(int j=l;j<=r;j++){
			for(int k=i-j+1;k<=i&&k+j-1<=n;k++){
				mx=max(mx,sum[k+j-1]-sum[k-1]);
			}
		}
		res^=(unsigned long long)(i)*mx; 
	}
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>ori[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+ori[i];
	
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		res=0;
		calc(l,r);
		cout<<res<<'\n';
	}
	
	return 0;
} 
