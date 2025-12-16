#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,minn,maxx,pre;
struct node{
	ll x,y;
}a[100005];
bool cmp(node A,node B){
	return A.x<B.x; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=0x7fffffffffffffff;
	maxx=0; pre=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y); 
	}
	sort(a+1,a+1+n,cmp);
	for(int i=0;i<=n;i++){
		maxx=max(maxx,((m-pre)/minn)*2ll+1ll*i);
		if(i!=n) pre+=a[i+1].x; 
	}
	cout<<maxx<<"\n"; 
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/ 
