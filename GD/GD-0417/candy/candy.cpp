#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll X=1e17;
int n;
ll m,a1[N],a2[N],as;
struct A{
	ll x,y;
}a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,nm;
	ll mn,c1;
	scanf("%d%lld",&n,&m);//ll***********
	m<<=1;
	for(mn=X,i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a1[i]=a[i].x<<1;
		a2[i]=a[i].y<<1;
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a1+1,a1+n+1);
	for(i=1;i<=n;++i){
		if(a1[i]<=mn){
			if(m<a1[i]){
				printf("%lld",as);
				return 0;
			}
			//printf("%lld %lld\n",m,a1[i]);
			m-=a1[i];
			++as;
		}
		else{
			break;
		}
	}
	nm=i;
	c1=m/(mn*2);
	as+=c1<<1;
	m-=c1*mn*2;
	//printf("*%lld %lld %lld\n",m,c1,as);
	for(i=nm;i<=n;++i){
		if(m<a1[i]){
			printf("%lld",as);
			return 0;
		}
		m-=a1[i];
		++as;
	}
	sort(a2+1,a2+n+1);
	for(i=1;i<=n;++i){
		if(m<a2[i]){
			printf("%lld",as);
			return 0;
		}
		m-=a2[i];
		++as;
	}
	printf("%lld",as);
	return 0;
} 
/*
3 15
1 7
2 3
3 1
*/
