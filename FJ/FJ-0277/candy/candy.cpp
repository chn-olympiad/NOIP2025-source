#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long i;
	long long x[n+1],y[n+1];
	long long w[n+1];
	long long cst[n+1];
	long long dcs=-1;
	long long ans=0;
	for(i=1;i<=n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		if(dcs==-1||dcs>x[i]+y[i]){
			dcs=x[i]+y[i];
		}
		w[i]=x[i];
	}
	sort(w+1,w+1+n);
	cst[0]=0;
	for(i=1;i<=n;i++){
		cst[i]=cst[i-1]+w[i];
	}
	long long fm;
	long long cnt;
	for(i=0;i<=n;i++){
		fm=m;
		cnt=0;
		if(fm>=cst[i]){
			fm-=cst[i];
			cnt+=i;
			cnt+=(fm/dcs)*2;
			ans=max(ans,cnt);
		}
		else break;
	}
	printf("%lld",ans);
	return 0;
}
