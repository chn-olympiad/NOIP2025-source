#include<bits/stdc++.h>
using namespace std;
struct item{
	long long odd,even,sum,id;
}c[100010];
int n,m;
long long s=0,t=1e18;
bool cmp(item a,item b){
	return a.odd<b.odd;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].odd,&c[i].even);
		c[i].sum=c[i].even+c[i].odd;
		c[i].id=i;
		if(t>c[i].sum){
			t=c[i].sum;
			c[n+1].odd=c[i].even;
			c[n+1].even=c[i].odd;
			c[n+1].id=i;
		}
	}
	s=m/t*2-2;
	m=m-m/t*t+c[n+1].even+c[n+1].odd;
	sort(c+1,c+n+1,cmp);
	item p=c[n+1];
	for(int i=n;i>=1;i--){
		if(p.odd>c[i].odd||p.id==c[i].id){
			c[i+1].odd=p.odd;
			break;
		}
		c[i+1].odd=c[i].odd;
		c[i+1].id=c[i].id;
		c[i+1].even=c[i].even;
		c[i+1].sum=c[i].sum;
	}
	for(int i=1;i<=n+1;i++){
		if(m>=c[i].odd){
			s++;
			m-=c[i].odd;
		}
	}
	cout<<s;
	return 0;
}
