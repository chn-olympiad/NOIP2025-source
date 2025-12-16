#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=3e3+10;
const int INF=1e18;
int sm[N];
int a[N];
int k[N][N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		sm[i]=sm[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			k[i][j]=-INF;
		}
	}
	for(int len=1;len<=n;len++){
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			for(int i=l;i<=r;i++){
				k[i][len]=max(k[i][len],sm[r]-sm[l-1]);
			}
		}
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;cin>>L>>R;
		unsigned int nk=0;
		for(int j=1;j<=n;j++){
			int mx=-INF;
			for(int kk=L;kk<=R;kk++){
				mx=max(mx,k[j][kk]);
			}
			nk^=mx*j;
		}
		cout<<nk<<endl;
	}
	
	
	
	return 0;
}


