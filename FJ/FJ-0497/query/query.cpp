#include<bits/stdc++.h>
#define int unsigned long long
#define dl double
#define INF 1e16
using namespace std;
const int N=5e4+10;
int a[N],sum[N],f[N];
bool vis[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++){
			vis[j]=0;
		}
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			for(int L=1;L+len-1<=n;L++){
				int R=L+len-1,t=sum[R]-sum[L-1];
				for(int j=L;j<=R;j++){
					if(!vis[j]||t>f[j]){
						vis[j]=1;
						f[j]=t;
					}
				}
			}
		}
		int ans=0;
		for(int j=1;j<=n;j++){
			ans^=j*f[j];
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//%%%chzhh hzh lsx lrc lzl cyz czx dingshen!!!
