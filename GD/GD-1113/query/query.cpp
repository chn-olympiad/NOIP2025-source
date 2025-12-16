#include<bits/stdc++.h>
#define pbs push_back
#define fi first
#define se second
#define endl '\n'
#define int long long
using namespace std;
using ull=unsigned long long;
const int N=5e4+5,M=18;
int n,a[N],q,L,R,st[M][N];
int ask(int l,int r){
	l=max(l,1ll);
	int k=__lg(r-l+1);
	return min(st[k][l],st[k][r-(1<<k)+1]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i],a[i]+=a[i-1];
		if(i<n)st[0][i+1]=a[i];
	}
	for(int j=1;j<=__lg(n);j++){
		for(int i=1;i<=n-(1<<j)+1;i++){
			st[j][i]=min(st[j-1][i],st[j-1][i+(1<<j-1)]);
		}
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++){
			int mx=-1e10;
			for(int j=max(i,L);j<=n&&j-R+1<=i;j++){
				//j-R min(j-L,i-1)
				mx=max(mx,a[j]-ask(j-R+1,min(j-L+1,i)));
			}
			ans^=(ull)mx*(ull)i;
		}
		cout<<ans<<endl;
	}
	return 0;
}/*
4
2 4 -5 1
1
3 4


4
2 4 -5 1
3
1 2
3 4
1 4

*/
