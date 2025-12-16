#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mp make_pair
#define pb push_back
const int N=5e4+10,T=20,INF=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
int n,q,a[N],s[N];
int ans[N];
int st[N][T];
void init(){
	for(int i=0;i<=n;i++)
		st[i][0]=s[i];
	for(int j=1;j<T;j++){
		for(int i=0;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
int qmax(int l,int r){
	if(r<l)return -INF;
	int len=__lg(r-l+1);
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	init();
	for(int t=1;t<=q;t++){
		memset(ans,-0x3f,sizeof(ans));
		int L,R;
		cin>>L>>R;
		for(int k=1;k<=n;k++){
			for(int l=max(1ll,k-R+1);l<=k;l++){
				int mx=qmax(max(k,l+L-1),min(n,l+R-1));
				ans[k]=max(ans[k],mx-s[l-1]);
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++)
			res^=(ull(ans[i]))*ull(i);
		cout<<res<<'\n';
	}
	return 0;
}

