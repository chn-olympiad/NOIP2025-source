#include<bits/stdc++.h>
using namespace std;
struct C{
	int a,b,c;
}a[100001];
int cmp(C x,C y){
	return x.a<y.a;
}
int cmp0(C x,C y){
	return x.c<y.c;
}
int m,f=1,sum;
long long n;
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
scanf("%d%lld",&m,&n);
for(int i=1;i<=m;i++){
	scanf("%d%d",&a[i].a,&a[i].b);
	a[i].c=a[i].a+a[i].b;
	if(a[i].a!=a[i].b)
	f=0;
}
sort(a+1,a+m+1,cmp0);
if(m==1){
	printf("%d",n/(a[1].a+a[1].b)*2+(n%(a[1].a+a[1].b)>=a[1].a?1:0));
}
else{
	sum+=n/(a[1].a+a[1].b)*2;
	n%=(a[1].a+a[1].b); 
	sort(a+1,a+m+1,cmp);
	int i=1;
	while(n-a[i].a>=0){
			n-=a[i].a;
			sum++;
			i++;
	}printf("%d",sum);
}
return 0;
}

