#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll t1=0,t2=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')t2=-1;
		c=getchar();
	} while(c>='0' && c<='9')t1=t1*10+c-'0',c=getchar();
	return t1*t2;
}
const ll N=1e6+50;
struct node{
	ll a,b,sum,id;
}e[N];
bool cmp1(node a,node b){
	if(a.sum!=b.sum)return a.sum<b.sum;
	return a.a>b.a;
}
bool cmp2(node a,node b){
	if(a.a!=b.a)return a.a<b.a;
	return a.b<b.b;
} 
ll n,m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(ll i=1;i<=n;i++){
		e[i].a=read();e[i].b=read();e[i].sum=e[i].a+e[i].b;e[i].id=i;
	}
	sort(e+1,e+1+n,cmp1);
	ll t=e[1].sum,now=0,t1=e[1].a,t2=e[1].b,have=0;
	sort(e+1,e+1+n,cmp2);
	ans=m/t*2;
	for(ll i=1;i<=n;i++){
		now+=e[i].a;have++;
		ans=max(ans,have+(m-now)/t*2); 
	}
	cout<<ans;
	return 0;
} 
