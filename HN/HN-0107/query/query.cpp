#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
unsigned long long ans;
const int INF=1e18;
int n;
int a[N];
int q;
int pre[N],suf[N];

signed main(){
freopen("query.in","r",stdin);
freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	//for(int i=1;i<=n;i++) cout<<i<<" "<<pre[i]<<"\n";
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		ans=0;
		for(int j=1;j<=n;j++){
			int f=-INF;
			//cout<<j<<"\n";
			for(int k=1;k<=n;k++){
				//cout<<k<<" "<<l<<" "<<r<<"\n";
				for(int ll=k+l-1;ll<=min(k+r-1,n);ll++){
					//cout<<"llllll: "<<l<<"\n";
				//cout<<j<<" "<<k<<" "<<l<<"\n";
					if(!(k<=j && ll>=j)) continue;
					//cout<<j<<" "<<k<<" "<<ll<<" "<<pre[ll]<<" "<<pre[k-1]<<"\n";
					f=max(f,pre[ll]-pre[k-1]);
				}
			}
			//cout<<j<<" "<<f<<"\n";
			unsigned long long jj=j,ff=f;
			//cout<<jj<<" "<<ff<<"\n";
			ans^=(jj*ff);
		}
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
