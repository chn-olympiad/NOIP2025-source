#include <bits/stdc++.h>
#define LL long long
using namespace std;
const LL N=1e5+10;
LL n,m,x[N],y[N],s[N],ans,mmin=1e18,flg[N],bns,mmax=-1e18,r;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	for(int i=1;i<=n;i++) mmin=min(mmin,s[i]);
	for(int i=1;i<=n;i++){
		if(x[i]*2<mmin){
			if(mmax<x[i]) mmax=x[i],r=i;
			m-=x[i],ans++,flg[i]++;
		}
	}
	if(r!=0) m+=x[r],ans--,flg[r]--;
	ans=ans+(m/mmin)*2,m%=mmin;
	for(int i=1;i<=n;i++) if(x[i]<=m&&flg[i]==0) m-=x[i],ans++;
	cout<<ans;
	return 0;
}
