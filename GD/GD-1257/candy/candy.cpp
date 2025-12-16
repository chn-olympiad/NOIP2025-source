#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+7; 
int n;ll m,ans,res;
struct candy{
	ll x,y;
};
candy a[N];
bool cmp(const candy &u,const candy &v){
	return u.x<v.x;
}
int id;ll usem;
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) if(!id||a[id].x+a[id].y>a[i].x+a[i].y) id=i;
	ans=m/(a[id].x+a[id].y)*2;
	for(int i=1;i<=n;i++){
		usem+=a[i].x;
		res=(m-usem)/(a[id].x+a[id].y)*2+i;
		ans=max(res,ans);
	}
	printf("%lld",ans);
	return 0;
} 
/*
2 10
4 1
3 3
9:10 AC T1  
*/
