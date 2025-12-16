#include<bits/stdc++.h>
using namespace std;
int n,m,a[114514],b[114514],q[114514];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%d%d",&a[i],&b[i]);
		q[i]=(a[i]+b[i]+1)/2;
	}
	int um=1e9+1145;
	int sum=0,s=0,num=0,su=0;
	for(int i=0;i<n;i++)
		if(um>q[i]){
			um=q[i];
			sum=i;
	}
	su=a[sum];
	sort(a,a+n);
	for(int i=0;i<n;i++)
		if(a[i]<=(su+b[sum])/2){
			m-=a[i];s++;
	}
	s+=(m/(su+b[sum]))*2;
	m%=(su+b[sum]);
	sort(b,b+n);
	if(m>=su)s++;
	printf("%d",s);
	return 0;
}
