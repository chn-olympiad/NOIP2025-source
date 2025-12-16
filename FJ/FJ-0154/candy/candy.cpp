#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,kl,lans,ksum,op[300005],ll,rr,mid,num;
struct sd{
	long long x,y;
}cd[100005];
int cmp(sd A,sd B){
	return A.x<B.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&cd[i].x,&cd[i].y);
		if(i==1){
			num=cd[i].x+cd[i].y;
		}
		else{
			num=min(num,cd[i].x+cd[i].y);
		}
	}
	sort(cd+1,cd+n+1,cmp);
	for(int i=1;i<=n;i++){
		op[i]=op[i-1]+cd[i].x;
	}
	for(int i=0;i<=n;i++){
		if(op[i]<=m){
			lans=i;
			ksum=m-op[i];
			lans=lans+(ksum/num)*2;
			ans=max(ans,lans);
		}
	}
	printf("%lld",ans);
//	kl=num;
//		lans=(m/kl)*2ll;
//		ksum=m-(m/kl)*kl;
//		ll=0,rr=n;
//		while(ll<rr){
//			mid=(ll+rr)/2+1;
//			if(op[mid]<=ksum) ll=mid;
//			else rr=mid-1;
//		}
//		lans+=ll;
//		ans=max(ans,lans);
//		printf("%lld",ans);
	return 0;
} 
