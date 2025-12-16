#include<bits/stdc++.h>
using namespace std;
int a[100005],b[100005];
int main(){	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,c,cnt=0;
	long long m,sum=0;
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%d%d",&b[i],&c);
		a[i]=b[i]+c;
	}
	sort(a,a+n);
	sort(b,b+n);
	for(int i=0;i<n;i++){
		if(b[i]<a[0]/2){
			m-=b[i];
			sum+=1;
			cnt=i;
		}else break;
	}
	if(m>=a[0])sum+=m/a[0]*2;
	m=m%a[0];
	if(m+b[cnt]>a[0]){
		sum+=1;
		m=m+b[cnt]-a[0];
		cnt-=1;
	}
	while(m>b[cnt]){
		m-=b[cnt];
		sum++;
		cnt++;
	}
	printf("%lld",sum);
	return 0;
}
