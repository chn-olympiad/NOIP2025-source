#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct node{
	int x,y,id;
}c[N];
bool cmp(node a,node b){
	if(a.x+a.y==b.x+b.y)return a.x<b.x;
	else return a.x+a.y<b.x+b.y;
}
bool cmp1(node a,node b){
	return a.x<b.x;
}
int n,m;
long long res=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].id=i;
	}
	sort(c+1,c+1+n,cmp);
	int k=0;
	long long total;
	int total_1=0;
	long long mixn=1e18;
	for(int i=1;i<=n;i++){
		if(c[i].x+c[i].y<=mixn){
			mixn=c[i].x+c[i].y;
			k=c[i].id;
			total=c[i].x+c[i].y;
			total_1=c[i].x;
		}
	}
	res=(m/total)*2;
	sort(c+1,c+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(m<c[i].x)break;
		m-=c[i].x;
		long long ans=i;
		ans+=(m/total)*2;
		res=max(res,ans);
	}
	cout<<res;
	return 0;
}
