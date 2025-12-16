#include<iostream>
#include<algorithm>
struct node{
	long long x,y;
}a[100001];
bool cmp(node l,node r){return l.x<r.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	std::cin>>n>>m;
	long long min=1e18+1;
	for(int i=0;i<n;i++){
		std::cin>>a[i].x>>a[i].y;
		min=std::min(min,a[i].x+a[i].y);
	}
	std::sort(a,a+n,cmp);
	long long ans=0,j=0;
	for(;j<n;j++){
		if(a[j].x*2<=min){
			m-=a[j].x;
			ans++;
		}
		else break;
	}
	ans+=m/min*2;
	m=m%min;
	for(int i=j;i<n;i++){
		if(a[j].x<=m){
			m-=a[j].x;
			ans++;
		}
		else break;
	}
	std::cout<<ans;
}
