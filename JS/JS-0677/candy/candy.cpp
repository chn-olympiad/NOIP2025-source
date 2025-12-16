#include<bits/stdc++.h>
using namespace std;
long long n,cnt,c[100010];
long long m,b;
struct node{
	long long a,b;
}a[100010];
bool cmp(node a,node b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
		c[i]=a[i].a+a[i].b;
	}
	sort(c+1,c+n+1);
	sort(a+1,a+n+1,cmp);
	cnt=(m/c[1])*2;
	for(int i=1;i<=n;i++){
		b+=a[i].a;
		if(m<b) {break;}
		cnt=max(cnt,i+((m-b)/c[1])*2);
	}
	printf("%lld",cnt);
	return 0;
} 
