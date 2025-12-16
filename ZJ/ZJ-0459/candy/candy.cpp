#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int num,i,x;
}a[100100],b[100100];
bool cmp(node a,node b){
	return a.num<b.num;
}
int n,m,ans,sum;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].num,&b[i].num);
		b[i].num+=a[i].num;
		a[i].i=i,b[i].i=i;
		b[i].x=a[i].num;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp);
	int q=1;
	while(q<n&&m>=a[q].num+a[q+1].num&&a[q].num+a[q+1].num<b[1].num){
		m-=a[q].num+a[q+1].num;
		ans+=2;
		q+=2;
	}
	sum=ans+(m/b[1].num)*2+((q<=n)?(m%b[1].num>=a[q].num):0);
	while(q>1){
		m+=a[q].num+a[q+1].num;
		ans-=2;
		q-=2;
		sum=max(sum,ans+(m/b[1].num)*2+((q<=n)?(m%b[1].num>=a[q].num):0));
	}
	printf("%lld\n",sum);
	return 0;
}
