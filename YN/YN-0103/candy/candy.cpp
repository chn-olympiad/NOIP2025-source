#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+10;
int mmin=1e9+10;
int n,m,xi[maxn],yi[maxn],sum[maxn],ans,x,y;
int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
		scanf("%d%d",&xi[i],&yi[i]);
		sum[i]=xi[i]+yi[i];
		mmin=min(mmin,sum[i]);
	}
	for(int i=1;i<=n;i++){
	if(sum[i]==mmin){
		x=xi[i];
		y=yi[i];
	   }	
	}
	sort(xi+1,xi+n+1);
	if(x>=y){
	ans=m/mmin;
	m-=mmin*ans;
	ans*=2;
	for(int i=1;i<=n;i++){
		if(m-xi[i]>=0){
			ans++;
			m-=xi[i];
		}
	  }
	}else if(x<y){
	ans=m/mmin;
	m=m-mmin*ans+y;
	ans=ans*2-1;
	for(int i=1;i<=n;i++){
		if(m-xi[i]>=0){
			ans++;
			m-=xi[i];
		}
	  }
	}
	printf("%d",ans);
    return 0;
}
