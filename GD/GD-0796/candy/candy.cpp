#include<bits/stdc++.h>
using namespace std;
long long b[200005];
long long n,m,ans=0,j=0,k,sum;
long long f(long long i){
	while(b[i]+sum<=0&&i<n){
		sum+=b[i];
		i++;
		j++;
	}
	return i;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long i,minx=2e9,sen;
	for(i=0;i<n;i++){
		scanf("%lld%lld",&b[i],&sen);
		sen+=b[i];
		minx=min(minx,sen);
	}
	sort(b,b+n);
	ans+=(m/minx)*2;
	m%=minx;
	sum=0-m;
	i=f(0);
	while(i<n){
		sum+=b[i]+b[i+1]-minx;
		i+=2;
		if(sum>0){
			ans+=j;
			break;
		}
		else i=f(i);
	}
	printf("%lld",ans);
	return 0;
}
