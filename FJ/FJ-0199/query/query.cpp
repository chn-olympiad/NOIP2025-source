#include<iostream>
#define int long long
using namespace std;
const int N=1e6+1,inf=-1e18;
int n,a[N],q,L,R,cnt[N];
unsigned long long ans;
void sol(){
	for(int i=1;i<=n;i++){
		int k=-inf;
		for(int len=1;len<=R-L+1;len++){
			for(int r=i;r-len+1<=i;r++){
				k=max(k,cnt[r]-cnt[r-len]);
			}
		}
		if(i==1)ans=k;
		else ans^=k;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cnt[i]=cnt[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		sol();
	}
	return 0;
}

