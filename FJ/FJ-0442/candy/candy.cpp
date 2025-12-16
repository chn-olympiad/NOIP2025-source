#include<bits/stdc++.h>
using namespace std;

const int maxn=1e5+10;
	int n;
	long long m;
struct node{
	int x,y,mx;
}a[maxn];
bool cmp(node u,node v){
	return u.mx<v.mx; 
}
int find(){
	sort(a,a+n,cmp);
	return a[0].mx;
}
bool cmp1(node u,node v){
	return u.x<v.x; 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);


	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;++i){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].mx=a[i].x+a[i].y;
	}
	int mn=find(),ans=0;
	sort(a,a+n,cmp1);
	for(int i=0;i<n;++i){
		if(2*a[i].x<mn&&m-a[i].x>=0){
			m-=a[i].x;
			a[i].x=a[i].y;
			ans++;
		}
		if(2*a[i].x>=mn&&m-mn>=0){
			int t=m/mn;
			m-=t*mn;
			ans+=t*2;
			break;
		}
	}
	if(m==0){
		printf("%d",ans);
		return 0;
	}
	else{
		sort(a,a+n,cmp1);
		for(int i=0;i<n;++i){
			if(m-a[i].x>=0){
				ans++;
				m-=a[i].x;
			}
			if(m==0) break;
		}
//		if(a[0].x<=m) ans++;
		printf("%d",ans);
		return 0;
	}
} 
