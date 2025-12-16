#include<bits/stdc++.h>
#define pbs push_back
#define fi first
#define se second
#define endl '\n'
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int cas,t,n,m,a[N],id[N],f[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>cas>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			id[i]=i;
		}
		int ans=0;
		for(int st=0;st<1<<n;st++){
			auto get=[&](int x){return (st>>(x-1)&1)+1;};
			sort(id+1,id+1+n,[&](int x,int y){
				int zx=a[x]*get(y),zy=a[y]*get(x);
				if(zx!=zy)return zx>zy;
				else if(a[x]!=a[y])return a[x]>a[y];
				return x<y;
			});
			int re=m,sum=0;
			for(int i=1;i<=n;i++){
				if(re>=get(id[i])){
					re-=get(id[i]);
					sum+=a[id[i]]; 
				}
			}
			for(int i=0;i<=m;i++)f[i]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=get(id[i]);j--)f[j]=max(f[j],f[j-get(id[i])]+a[id[i]]);
			}
			if(f[m]==sum)ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}/*
0 1
3 2
1 3 5

*/
