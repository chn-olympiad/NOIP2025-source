#include<bits/stdc++.h>
using namespace std;
long long x[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	long long mi=2e9+10;
	long long y;
	long long xx=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y);
		if(x[i]+y<=mi){
			mi=x[i]+y;
			xx=max(xx,x[i]);
		}
	}
	sort(x+1,x+n+1);
	int id=0;
	for(int i=n;i>=1;i--){
		if(xx==x[i]){
			id=i;
			break;
		}
	}
	long long sum=0,ans=0;
	for(int i=0;i<=n;i++){
		if(i){
			if(id!=i){
				sum+=x[i];
			}
			if(sum>m){
				break;
			}
		}
		long long nm=m-sum;
		ans=max(ans,nm/mi*2+i-(i>=id?1:0));
	}
	printf("%lld",ans);
	return 0;
}
