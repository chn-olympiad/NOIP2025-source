#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[100005],y[100005],minn,minx,ans,v,ans2;
struct node{
	int x,y;
}c[100005];
bool cmp(node xx,node yy){
	if(xx.x==yy.x){
		return xx.y<yy.y;
	}
	return xx.x<yy.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	minn=LLONG_MAX;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
	}
	if(n==1){
		ans=m/(c[1].x+c[1].y)*2;
		ans+=m%(c[1].x+c[1].y)>=c[1].x?1:0;
		cout<<ans;
		return 0;
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(c[i].x+c[i].y<minn){
			minn=c[i].x+c[i].y;
			minx=i;
		}
	}
	v=1;
	for(int i=1;i+1<minx;i+=2){
		v=i;
		if(c[i].x+c[i+1].x<minn){
			m-=c[i].x+c[i+1].x;
			ans+=2;
		}
		else{
			break; 
		}
	}
	ans+=m/(c[minx].x+c[minx].y)*2;
	m%=(c[minx].x+c[minx].y);
	if(m<c[v].x&&m+c[v-1].x>=minn){
		ans++;
		cout<<ans;
		return 0;
	}
	for(int i=v;i<=n;i++){
		if(m>c[i].x){
			m-=c[i].x;
			ans++;
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
