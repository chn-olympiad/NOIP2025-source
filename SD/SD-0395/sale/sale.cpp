#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int MOD=998244353;
int d,t,n,m,a[10005],b[10005],f[10005];
long long ans,num;
bool c[5000];
bool cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> d >> t;
	while(t--){
		cin >> n >> m;
		int mm=m; 
		num=0;
		for (int i=1;i<=n;i++)
			cin >> a[i];
		for (int i=1;i<=n;i++)
			c[i]=false;
		for (int i=1;i<=n;i++){
			m=mm;
			for (int j=1;j<=n;j++){
				f[j]=0;
			}
			for (int j=1;j<=n;j++)
			{
				if(!c[i]) 
					b[i]=a[i]/1;
				else
					b[i]=a[i]/2;
			}
			sort(b+1,b+n+1,cmp);
			for (int j=1;j<=n;j++){
				if (!c[i]){
					if (1<=m){
						num+=a[i];
						m-=1;
					}
					else continue;
				}
				else{
					if(2<=m){
						num+=a[i];
						m-=2;
					}
					else continue;
				}
			}
			for (int j=1;j<=n;j++){
				for (int k=m;k>=c[i]+1;k--){
					f[k]=max(f[k-1],f[k]);
					f[k]=max(f[k-1],f[k-c[i]-1]+a[i]);
				}
			}
			if(f[m]<=num) ans++;
			ans%=MOD;
			for (int j=1;j<=n;j++){
				if (c[i]==false){
					c[i]=true;
					break;
				}
				else{
					c[i]=false;
				}
			}
		}
	}
	cout << ans;
	return 0;
}
//!noip@Nov29,2025:dream 
//107 128 154 154 158
