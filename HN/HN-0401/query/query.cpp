#include<bits/stdc++.h>
#define int  long long
using namespace std;
int n,m;
int cnt;
int maxx;
int a[100010];
int k[50100];
int sum[100100];
int L,R;
void solve(){
	memset(k,-128,sizeof k);
	for(int i=1;i<=n;i++)
	for(int len=L;len<=R;len++){
		int l,r;
		for(l=max(i-len+1,(int)1),r=max(i-len+1,(int)1)+len-1;l<=i&&r<=n;l++,r++){
			//cout<<l<<" "<<r<<" "<<sum[r]-sum[l-1]<<"\n";
			k[i]=max(k[i],sum[r]-sum[l-1]);
		}
	}
	vector<unsigned int>ans(n+1);
	ans[1]=k[1];
	//for(int i=1;i<=n;i++)cout<<k[i]<<" ";
	//cout<<"\n";
	for(int i=2;i<=n;i++)ans[i]=ans[i-1]^(k[i]*i);
	cout<<ans[n]<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		cin>>L>>R;
		solve();
	}
	return 0;
}
/*4
2 4 -5 1
1
1 2
I don't like "AK IOI".
*/
