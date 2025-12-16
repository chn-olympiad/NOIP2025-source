#include <bits/stdc++.h>
#define LL long long
using namespace std;
LL d,n,m,p[80005],outv[80005],t[80005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>d;
	while(d--){
		LL mmax=-1e18,h=0,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) outv[i]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			outv[p[i]]++;
			if(p[i]==1) t[++h]=i;
		}
		for(int i=1;i<=h;i++){
			if(outv[t[i]]) ans+=outv[t[i]]+2,mmax=max(mmax,outv[t[i]]);
			else ans++;
		}
		cout<<ans+mmax+2<<endl;
	}
	return 0;
}
