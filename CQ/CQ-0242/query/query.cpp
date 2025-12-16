#include <bits/stdc++.h>
using namespace std;
int n,q,a[50010],lg[50010],st[20][50010];
int get(int l,int r){
	int len=lg[r-l+1];
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
int main() {
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
		st[0][i]=a[i];
	}
	for(int i=2;i<=n;i++){
		lg[i]=lg[i>>1]+1;
	}
	for(int i=1;i<=lg[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long k=-2e18;
			for(int j=max(1,i-r+1);j<=i;j++){
				int L=j+l-1,R=j+r-1;
				L=max(L,i);
				R=min(R,n);
//				cerr<<i<<' '<<j<<' '<<L<<' '<<R<<'\n';
				if(L<=R){
					k=max(k,1ll*get(L,R)-a[j-1]);
				}
			}
//			cout<<k<<' ';
			ans^=(1ull*i*k);
		}
		cout<<ans<<'\n';
	}
	







	return 0;

}

/*





luogu uid = 1096384

freeopen

froopen

froepen

genshin

i love ***

i po chan le

total < 200

T2 no idea,only 




@ctzm ºÃÉ¬Å¶£¬Ïã²Ý

????? 



*/


