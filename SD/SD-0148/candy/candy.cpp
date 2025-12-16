#include<bits/stdc++.h>
using namespace std;
int x[100001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,y,min1=2e9;
	long long m,sum=0,max1;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y);
		y+=x[i];
		min1=min(min1,y);
	}
	max1=m/min1*2;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		sum+=x[i];
		if(sum>m)	break;
		max1=max(max1,(m-sum)/min1*2+i);
	}
	printf("%lld",max1);
	return 0;
}
