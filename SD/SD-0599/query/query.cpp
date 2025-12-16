#include<bits/stdc++.h>
#define int long long
using namespace std;
//const int mod=4294967296;
int n,q,L,R,ans,quanzhi;
int a[50005],qzh[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			quanzhi=1e18;
			for(int j=1;j<=n-L;j++){
				for(int k=j+L;k<=n;k++){
					if(k-j>R) break;
					quanzhi=max(quanzhi,qzh[k]-qzh[j-1]);
				}
			}
//			ans=ans^((i*(quanzhi%(mod*mod)))%(mod*mod));
			ans=ans^(i*quanzhi);
		}
		cout<<ans;
	}
}
