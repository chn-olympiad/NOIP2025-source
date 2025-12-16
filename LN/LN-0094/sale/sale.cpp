#include<bits/stdc++.h>
using namespace std;
int C,T,e,r,m,n,sszy,llzy,ll2;
struct dhr{
	int jia,xian,bi;
};
dhr a[5005],ll[5005];
int c[5005],lm,ans,b[5005];
bool cmp(dhr gg,dhr hh){
	if(gg.bi>hh.bi){
		return 1;
	}
	return 0;
};
void lyy(int q){
	if(q==n){
		for(int i=0;i<n;i++){
			for(long long u=m;u>=0;u--){
				if(a[i].xian<=u){
					c[u]=max(c[u],c[u-a[i].xian]+1);
				}
			}
		}
		llzy=c[m];
		for(int i=0;i<n;i++){
			ll[i].jia=a[i].jia;
			ll[i].xian=a[i].xian;
			ll[i].bi=a[i].bi;
		}
		sort(ll,ll+n,cmp);
		lm=m;
		for(int i=0;i<n;i++){
			lm-=ll[i].xian;
			sszy+=ll[i].jia;
		}
		if(sszy==llzy){
			ans++;
		}
		
	}
	a[q].xian=1;
	a[q].bi=a[q].jia*2;
	lyy(q+1);
	a[q].xian=2;
	a[q].bi=a[q].jia;
	lyy(q+1);
	a[q].xian=0;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	if(C<=6){
		for(int ttt=0;ttt<T;ttt++){
			memset(a,0,sizeof(a));
			memset(c,0,sizeof(c));
			ans=0;
			cin>>n>>m;
			for(int i=0;i<n;i++){
				cin>>e;
				a[i].jia=e;
			}
			lyy(0);
			cout<<ans<<endl;
		}
	}
	if(C==7||C==8||C==9||C==14||C==15){
		for(int ttt=0;ttt<T;ttt++){
			memset(b,0,sizeof(b));
			memset(c,0,sizeof(c));
			ans=0;
			cin>>n>>m;
			for(int i=0;i<n;i++){
				cin>>e;
				b[i]=e;
			}
			sort(b,b+n);
			for(int i=n-2;i>=0;i--){
				ll2=1;
				if(b[i]<=b[n-1]/2){
					break;
				}
				for(int j=i-1;j>=0;j--){
					if(b[j]+b[i]<b[n-1]){
						break;
					}
					for(int k=0;k<j;k++){
						ll2=ll2*2;
						ll2=ll2%998244353;
					}
				}
				ans+=ll2;
			}
			ll2=1;
			for(int k=0;k<n-1;k++){
				ll2=ll2*2;
				ll2=ll2%998244353;
			}
			ans+=ll2;
			ans=ans%998244353;
			cout<<ans<<endl;
		}
	}
	return 0;
}
