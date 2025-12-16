#include<bits/stdc++.h>
#define N 3010
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int inf=-1<<31;
int n,q;
int a[N];
ll s[N];
ll f[N][N];
ll k[N];//goodbye OI!!
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=n;i++){
		for(int k=1;k<=n;k++)f[i][k]=inf;
		for(int j=1;j<=n-i+1;j++){
			int r=j+i-1;
			ll tmp=s[r]-s[j-1];
			for(int k=j;k<=r;k++)f[i][k]=max(f[i][k],tmp);
		}
//		for(int k=1;k<=n;k++)cout<<f[i][k]<<" ";
//		cout<<'\n';
	}
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			k[i]=inf;
			for(int j=l;j<=r;j++)k[i]=max(k[i],f[j][i]);
			ans=ans^((ull)i*k[i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}