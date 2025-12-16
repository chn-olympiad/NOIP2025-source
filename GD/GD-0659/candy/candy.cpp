#include<bits/stdc++.h>
using namespace std;
struct candy{
	int i;
	long long a,b;
	const long long v2(){
		return a+b;
	};
}c[200000],d[200000];
bool pd[200000];
bool cmp(const candy a1,const candy b1){
	if(a1.a<b1.a){
		return true; 
	}else if(a1.a==b1.a){
		return (a1.b)>(b1.b);
	}else{
		return false;
	}
};
bool cmp2(const candy a1,const candy b1){
	if((a1.a+a1.b)<(b1.a+b1.b)){
		return true; 
	}else if((a1.a+a1.b)==(b1.a+b1.b)){
		return a1.a<b1.a;
	}else{
		return false;
	}
};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,sum=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		c[i].i=i;
		d[i].i=i;
		scanf("%lld%lld",&c[i].a,&c[i].b);
		d[i].a=c[i].a;
		d[i].b=c[i].b;
	}
	sort(c+1,c+n+1,cmp);
	sort(d+1,d+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(c[i].a*2<=d[1].a+d[1].b&&m>=c[i].a){
			//printf("选择了第%d种糖果，花费了%lld，剩余%lld元，现在有%lld颗糖\n",c[i].i,c[i].a,m-c[i].a,sum+1);
			
			sum++;
			m-=c[i].a;
			pd[c[i].i]=1;
		}
	}
	sum+=m/(d[1].a+d[1].b)*2;
	m%=(d[1].a+d[1].b);
	if(m>(pd[d[1].i]?d[1].b:d[1].a))sum+=1;
	printf("%lld",sum);
	return 0;
} 
