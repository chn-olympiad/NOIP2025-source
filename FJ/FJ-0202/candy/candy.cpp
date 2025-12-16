#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans,comp,X[100005],Y[100005],cnt,now,fl,T,M;struct kun{ll x,y;}a[100005];
bool cmp(kun O,kun OO){return O.x<OO.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n;scanf("%lld",&m);comp=1e14;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(comp>a[i].x+a[i].y){
			comp=a[i].x+a[i].y;cnt=0,X[++cnt]=a[i].x,Y[cnt]=a[i].y;
		}else if(comp==a[i].x+a[i].y)X[++cnt]=a[i].x,Y[cnt]=a[i].y;
	}sort(a+1,a+n+1,cmp);
	ans=m/comp,m-=ans*comp,ans*=2,T=now=ans,M=m;
	for(int k=1;k<=cnt;k++){
		now=T,m=M;fl=0;
		for(int i=1;i<=n;){
			if(m>=a[i].x)now++,m-=a[i].x,i++;
			else {
				if(fl==0)m+=Y[k],now--,fl=1;
				else if(fl==1)m+=X[k],now--,fl=0;
			}ans=max(now,ans);
		}
	}printf("%lld",ans);
	return 0;
}
