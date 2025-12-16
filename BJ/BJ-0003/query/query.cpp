#include<bits/stdc++.h>
using namespace std;
typedef long long LL;


int n,q;
int a[50010];
LL s[50010];
LL f[3010][3010];


int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++) f[i][j]=-1e18;
	for(int i=1;i<=n;i++){
		for(int j=1;j+i-1<=n;j++){
			for(int k=j;k<j+i;k++){
				f[k][i]=max(f[k][i],s[j+i-1]-s[j-1]);
			}
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;cin>>l>>r;
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			LL tmp=-1e18;
			for(int k=l;k<=r;k++) tmp=max(tmp,f[j][k]);
			ans=ans^(tmp*j);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
