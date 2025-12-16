#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 100;
long long n,m,ans1,ans,rans,nw,minn = 1e9 + 100;
long long value0[N],value1[N],zg[N];
int solve(int zz,long long nww){
	long long num = (m - nww) / minn;
	ans1 = num * 2;
	nww += zg[1] * num;
	while(nww <= m && zz <= n){
		//cout<<value0[zz]<<endl;
		if(value0[zz] <= m - nww){
			ans ++;
			nww += value0[zz];
			zz ++;
		}
		else break;
	}
	rans = max(rans,ans + ans1);
	return zz;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i = 1 ; i <= n ; i ++){
		scanf("%lld %lld",&value0[i],&value1[i]);
		zg[i] = value0[i] + value1[i];
		minn = min(zg[i],minn);
	}
	sort(value0 + 1,value0 + 1 + n);
	int zz = 1;
	zz = solve(zz,0);
	while(nw <= m && zz <= n){
		if(value0[zz] * 2 < zg[1]){
			ans ++;
			nw += value0[zz];
			zz ++;
			zz = solve(zz,nw);
		}
		else break;
	}
	printf("%lld\n",rans);
	return 0;
}