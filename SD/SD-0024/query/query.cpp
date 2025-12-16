#include <bits/stdc++.h>
#define int long long
using namespace std;
int val[50010][260],pre[100010],a[100010],ql[100010],qr[100010],qq[100010],dct[100010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,tes=1;
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",a+i),pre[i]=pre[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++)scanf("%lld%lld",ql+i,qr+i),dct[i*2-1]=ql[i],dct[i*2]=qr[i]+1,tes&=(ql[i]==qr[i]);
	if(tes){
		for(int i=1;i<=q;i++){
			int hh=1,tt=0;
			unsigned int ans=0;
			for(int j=1;j<=n;j++){
				while(hh<=tt&&qq[hh]<j)hh++;
				if(j+ql[i]-1<=n){
					while(hh<=tt&&pre[qq[tt]]-pre[qq[tt]-ql[i]]<pre[j+ql[i]-1]-pre[j-1])tt--;
					qq[++tt]=j+ql[i]-1;
				}
				ans^=(unsigned int)((pre[qq[hh]]-pre[qq[hh]-ql[i]])*j);
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	sort(dct+1,dct+2*q+1);
	int nn=unique(dct+1,dct+2*q+1)-dct-1;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=nn;j++)val[i][j]=-(int)(1e18);
	for(int i=dct[1],idx=1;i<dct[nn];i++){
		int hh=1,tt=0;
		if(i==dct[idx+1])idx++;
		for(int j=1;j<=n;j++){
			while(hh<=tt&&qq[hh]<j)hh++;
			if(j+i-1<=n){
				while(hh<=tt&&pre[qq[tt]]-pre[qq[tt]-i]<pre[j+i-1]-pre[j-1])tt--;
				qq[++tt]=j+i-1;
			}
			val[j][idx]=max(val[j][idx],pre[qq[hh]]-pre[qq[hh]-i]);
		}
	}
	for(int i=1;i<=q;i++){
		unsigned int ans=0;
		ql[i]=lower_bound(dct+1,dct+nn+1,ql[i])-dct,qr[i]=upper_bound(dct+1,dct+nn+1,qr[i])-dct-1;
		for(int j=1;j<=n;j++){
			int maxn=-(int)(1e18);
			for(int k=ql[i];k<=qr[i];k++)maxn=max(maxn,val[j][k]);
			ans^=(unsigned int)(maxn*j);
		}
		cout<<ans<<endl;
	}
}
