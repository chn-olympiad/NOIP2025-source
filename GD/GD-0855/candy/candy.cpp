#include <bits/stdc++.h>
using namespace std;
long long int n,m,xx,yy,maxlll,maxllll,ans,k,p,kk,sti,ii;
struct ff{
	long long int sum,maxl;
	bool zt;
}x[100010];
bool pp(ff a,ff b){
	return a.sum<b.sum;
}
bool ppp(ff a,ff b){
	return a.maxl<b.maxl;
}
bool fi(ff a,ff b){
	if(a.zt==1){
		a.zt=0;
		a.maxl=a.sum-a.maxl;
	}
	if(b.zt==1){
		b.zt=0;
		b.maxl=b.sum-b.maxl;
	}
	return a.maxl<b.maxl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&xx,&yy);
		x[i].sum=xx+yy;
		x[i].maxl=xx;
		x[i].zt=0;
	}
	sort(x+1,x+1+n,pp);
	maxllll=x[1].sum;
	maxlll=x[1].sum/2;
	sort(x+1,x+1+n,ppp);
	for(int i=1;i<=n;i++){
		if(x[i].maxl<maxlll){
			x[i].zt=1;
			m-=x[i].maxl;
			k++;
			if(m<0){
				cout<<k-1;
				return 0;
			}
			if(m==0){
				cout<<k;
				return 0;
			}
		}
		else break;
	}
	ans=m/maxllll;
	p=m%maxllll;
	sort(x+1,x+1+n,fi);
	for(int i=1;i<=n;i++){
		if(x[i].maxl<=p){
			p-=x[i].maxl;
			k++;
		}
		else break;
	}
	cout<<ans*2+k;
	return 0;
}
