#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=2e5+5;
int n,m,x[N],y[N];
struct node{int x,y;}b[N];
bool cmp(node a,node b){
	return a.x*b.y<a.y*b.x;
}
int mn=1e18,sum[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
//		b[i*2-1]={x[i],1};
//		b[i*2]={x[i]+y[i],2};
		mn=min(mn,x[i]+y[i]);
	}
//	sort(b+1,b+1+2*n,cmp);
	sort(x+1,x+1+n);
	int ans=0;
//	for(int i=1;i<=2*n;i++){
//		if(m<b[i].x)  continue;
//		puts("ylcccx");
//		cout<<b[i].x<<" "<<b[i].y<<"\n";
//		if(b[i].y==1)  ++ans,m-=b[i].x;
//		else  ans+=m/b[i].x*2,m%=b[i].x;
//	}
	int mm=m,pos=n+1,cx=0;bool flag=0;
	for(int i=1;i<=n;i++){
		if(x[i]*2<mn||flag){
			if(mm<x[i])  break;
			ans++;mm-=x[i];cx=i;
		}
		else{
			if(mm<mn)  continue;
			ans+=mm/mn*2;mm%=mn;
			flag=1;pos=i;
		}
	}
	assert(cx>=pos-1);
//	cout<<cx<<endl;
	for(int i=1;i<=n;i++)  sum[i]=sum[i-1]+x[i];
//	for(int i=cx;i;i--){
////		cout<<i<<" "<<m<<" "<<sum[i]<<" "<<mn<<endl;
//		ans=max(ans,i+(m-sum[i])/mn*2);
//	}
//	for(int i=cx+1;i<=n;i++){
//		int cnt=(sum[i]-sum[cx]-mm+mn-1)%mn;
//		ans=max(ans,ans-2*cnt+i-cx);
//	}
//	cout<<pos<<endl;
	for(int i=1;i<=n;i++)  ans=max(ans,i+(m-sum[i])/mn*2);
	printf("%lld",ans);
	return 0;
}

