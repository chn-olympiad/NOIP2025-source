#include<bits/stdc++.h>
using namespace std;
int c,t;
#define ll long long
ll mo=998244353; 
ll n,m;
ll a[6000],cnt=1,cnt2=0,cnt3=0,dp[80];
struct node{
	ll a,w,jb,id;
}e[1000],e1[1000];
bool cmp(node a1,node b1){
	if(a1.jb==b1.jb){
		if(a1.a==b1.a){
			return a1.id<b1.id;
		}
		return a1.a>b1.a;
	}
	return a1.jb>b1.jb;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll k=1;k<=t;k++){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&e[i].a);
			e[i].w=1;
			cnt2+=cnt;
			cnt*=2;
		} 
		cout<<cnt2%mo<<endl;	
	} 
}
