#define ll long long
#include<bits/stdc++.h>
using namespace std;
const int N=5e4+500;
ll a[N],sum[N],ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]+=a[i];
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		memset(ans,0,sizeof(ans));
		int l,r;
		cin>>l>>r;
		//ll ans=0;
		if(l==r){
			int len=r-l+1;
			//ll ans=0;
			for(int i=1;i+len<=n;i++){
				for(int j=i;j<=i+len;j++){
					ans[j]=max(ans[j],sum[i+len]-sum[i-1]);
				}
			}
		}
		ll p=0;
		for(int j=1;j<=n;j++)p^=sum[j]*j;
		cout<<p<<"\n";
		//cout<<ans<<"\n";
	}
	return 0;
}
