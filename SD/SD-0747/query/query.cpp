#include<bits/stdc++.h>
#define int long long
const long long mod=(1<<64);
using namespace std;
int a[514514];
int s[514514];
int f[20][514514];
int n,q;
int L1,R1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)f[0][i]=s[i];
	int t=log(n)/log(2)+1;
	for(int i=1;i<=t;i++)
		for(int j=1;j<=n;j++){
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
		}
	cin>>q;
	while(q--){
		cin>>L1>>R1;
		int ans=0;
		for(int i=1;i<=n;i++){
			int k=-999999999999;
			for(int l=1;l<=i;l++){
				if(l+L1-1>n)break;
				if(l+R1-1<i)continue;
				int t=log(R1-L1+1)/log(2);
				k=max(f[t][l+L1-1],f[t][l+R1-(1<<t)])-s[l-1];
			}
			ans=ans^(i*(k)%mod);
		}
		cout<<ans<<endl;
	}
	return 0;
}
