#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int n,m,a[5005],ans,c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		memset(a,0,sizeof(a));
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(m<=n){
			ans=1;
		}
		if(n<m&&2*n>m){
			ans=1;
			int cnt=n;
			while(cnt<=m-1)
			{
				cnt++;
				int k=cnt-n;
				int l,q=1,p=1;
				for(int i=1;i<=k;i++){
					q=(q*i)%mod;
				}
				for(int i=n;i>n-k;i--){
					p=(p*i)%mod;
				}
				l=(p/q)%mod;
				ans+=l%mod;
			}
		}
		if(m>=2*n)
		{
			int anss=1;
			for(int i=1;i<=n;i++){
				anss*=2;
				anss=anss%mod;
			}
			ans=anss%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
