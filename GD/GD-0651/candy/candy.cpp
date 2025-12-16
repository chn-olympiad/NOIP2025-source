#include<bits/stdc++.h>
using namespace std;
long long n,m,sum_min=1e10,x[100005],y[100005];
int i,j;
bool cmp(long long a,long long b){
	return a<=b;
}
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
		if(x[i]+y[i]<sum_min)sum_min=x[i]+y[i];
	}sort(x+1,x+1+n,cmp);
	for(i=1;i<=n;i++){
		if(x[i]*2>=sum_min)break;
	}
	for(j=1;j<i;j++){
		if(m<x[j]){
			printf("%d",j-1);
			return 0;
		}
		m-=x[j];
	}j-=1;
	int ls=m/sum_min;
	m-=ls*sum_min;
	j+=ls*2;
	if(x[i-1]+m>=sum_min)j++;
	else if(x[i]<=m)j++;
	printf("%d",j);
	return 0;
}
