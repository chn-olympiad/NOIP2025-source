#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int N=1e5+10,inf=1e9+10;//?

struct tg{
	ll x,y; int id;
}a[N],b[N];

bool cmp1(tg x,tg y){
	return x.x<y.x;
} 
bool cmp2(tg x,tg y){
	return x.x+x.y<y.x+y.y;
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n; ll m;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		b[i]=a[i];
	} 
	
	sort(b+1,b+n+1,cmp2);
	a[b[1].id]={inf,0,0};
	sort(a+1,a+n+1,cmp1);
	
	ll ans=0,sum=0;
	for(int i=0;i<n;++i){//?
		sum+=a[i].x;
		if(m<sum+b[1].x) break;
		ans=max(ans,0ll+i+(m-sum)/(b[1].x+b[1].y)*2+(((m-sum)%(b[1].x+b[1].y))>=b[1].x));
	} 
	cout<<ans;
	
	return 0;
}
/*
10:31 ??
10:47 1718 done
10:56 1920 done
*/

