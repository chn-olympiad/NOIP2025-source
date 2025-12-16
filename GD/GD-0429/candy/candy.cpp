#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+10;
const ll inf=1e18+10;
int n;
ll m;
ll sum[maxn],ans;
struct node{
	ll a,b;
};
node p1[maxn],p2[maxn];
bool cmp1(node x,node y){//按照x+y排序 
	return x.a+x.b<y.a+y.b;
}
bool cmp2(node x,node y){
	return x.a<y.a;
}
ll fun(ll res){
	if(res==0){
		return 0ll;
	}
	int l=0,r=n+1;
	while(l+1<r){//找到最大的小于等于res的前缀和 
		int mid=(l+r)/2;
		if(sum[mid]<=res){
			l=mid;
		} 
		else
			r=mid;
	}
	return (ll)l;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&p1[i].a,&p1[i].b);
		p2[i]=p1[i];
	}
	sort(p1+1,p1+n+1,cmp1);//按照x+y排序 
	sort(p2+1,p2+n+1,cmp2);//按照x排序 
	for(int i=1;i<=n;i++){//x的前缀和 
		sum[i]=sum[i-1]+p2[i].a;
	}
	sum[n+1]=inf;
	ll s1=p1[1].a+p1[1].b;
	for(ll res=0;res<=(ll)n&&sum[res]<=m;res++){
		ans=max(ans,res+(m-sum[res])/s1*2);
	}
	printf("%lld",ans);
	return 0;
} 
//9:33
