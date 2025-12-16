#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],qzh[N],n;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i]; 
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		int ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;++i){
			int s=-1e18;
			int ttmp=1;
			for(int j=max(i-r+1,ttmp);j<=i;++j){
				for(int k=max(i,j+l-1);k<=min(n,j+r-1);++k){
					s=max(s,qzh[k]-qzh[j-1]);
				}
			}
//			cout<<s<<'\n';
			int tmp=i*s;
			if(tmp<0){
				unsigned int now=1;
				for(int j=1;j<=64;++j){
					now*=2;
					if(now>=tmp){
						now-=tmp;
						tmp=0;
					}
				}
				tmp=now;
			}
//			cout<<s<<' ';
			ans^=tmp;
		}
		cout<<ans<<'\n';
	}
}
