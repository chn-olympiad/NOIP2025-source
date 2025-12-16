#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,fa[N],de[N],f[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--){
		memset(de,0,sizeof(de));
		memset(f,0,sizeof(f));
		cin>>n>>m;
		int ans=0,maxn=-1;
		for (int i=2;i<=n;++i){
			cin>>fa[i];
			f[fa[i]]++;
		}
		for (int i=1;i<=n;++i){
			maxn=max(maxn,f[i]);
			if (fa[i]==1){
				if (f[i]!=0)
					++ans;
				ans+=f[i]+1;
			}
		}
		ans+=maxn+2;
		cout<<ans<<"\n";
	}
	return 0;
}