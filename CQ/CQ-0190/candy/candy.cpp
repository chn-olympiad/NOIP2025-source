#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=1e5+5;
int n;ll m;
struct node{
	ll x,y,z;
}arr[N];
ll brr[N],srr[N];//
ll ans=0;
bool cmp1(node a,node b){
	return a.z<b.z;
}
void iloveccf(int i,ll num=m){
	ll res=0;
	if(srr[i]>num) return ;
	num-=srr[i];
	res+=i;
	ll cnt=num/arr[1].z;
	res+=(cnt*(ll)2);
	num-=cnt*arr[1].z;
	//
	ans=max(ans,res);
	return ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&arr[i].x,&arr[i].y);
	//try and ...
	for(int i=1;i<=n;i++) arr[i].z=arr[i].x+arr[i].y,brr[i]=arr[i].x;
	sort(arr+1,arr+n+1,cmp1);
	sort(brr+1,brr+n+1);
	for(int i=1;i<=n;i++) srr[i]=srr[i-1]+brr[i];
	
	for(int i=0;i<=n;i++) iloveccf(i);
	
	printf("%lld",ans);
	return 0;
}
/*
 
*/
