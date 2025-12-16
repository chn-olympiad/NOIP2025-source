#include <iostream>
#include <cstdio>
#include <bits/stdc++.h>
#define int long long
const int MAXN=1e5+5;
using namespace std;
int n,m,f,ans,p,allin=0,k;
int maxx=0;
int sum[MAXN];
struct node{
	int x,y,w;
}a[MAXN];
int cmp0(node a,node b){
	return a.x<b.x;
}
int cmp1(node a,node b){
	return a.w<b.w;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].w=a[i].x+a[i].y;
		if(a[i].x!=a[i].y)f=1;
	}
	if(!f){
		sort(a+1,a+n+1,cmp0);
		cout<<m/a[1].x<<endl; 
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	ans+=(m/a[1].w)*2;
	p=m%a[1].w;k=a[1].w;
	sort(a+1,a+n+1,cmp0);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
	}
	for(int i=n;i>=0;i--){
		if(sum[i]-p<=0){
			maxx=max(maxx,ans+i);
		}
		else{
			if((sum[i]-p)%k==0){
				int h=(sum[i]-p)/k;
				maxx=max(maxx,i+ans-2*h);
			}
			else{
				int h=(sum[i]-p)/k+1;
				maxx=max(maxx,i+ans-2*h);
			}
		}
	}
	cout<<maxx<<endl;
	return 0;
} 
