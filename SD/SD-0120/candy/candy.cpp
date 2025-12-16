#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,ans,sum;
struct node{
	ll x,y,c;
}a[N];
ll b[N],maxx;
bool cmp(node p,node q){
	return p.c<q.c;
}
bool cmp2(node p,node q){
	return p.x<q.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].c=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		b[i]=b[i-1]+a[i].x;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=0;i<=n;i++){
		sum=(m-b[i])/a[1].c;
		ans=i*1ll+sum*2*1ll;
		maxx=max(ans,maxx);
	}
//	ll cnt=m/num;
//	ans=ans+cnt*2*1ll;
//	sum=m%num;
//	cout<<sum;
//	cout<<a[1].c<<"\n";
//	for(int i=1;i<=n;i++){
//		
//	}
	cout<<maxx;
	return 0;
} 
/*
3 15
1 7
2 3
3 1
*/
