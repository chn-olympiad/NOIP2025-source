#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node{
	int x,y;
}a[100010];
bool cmp(node i,node j){
	if(i.x==j.x)
		return i.y<j.y;
	return i.x<j.x;
}
bool A=1,B=1;
int ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	long long minn=1e9;
	int p=n;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y)
			A=0;
		if(a[i].x<a[i].y)
			B=0;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y<minn)
			minn=a[i].x+a[i].y,p=i;
	}
	if(A){
		cout<<m/a[1].x;
		return 0;
	}
	if(B){
		ans=m/minn*2;
		m%=minn;
		for(int i=1;i<=n;i++){
			if(a[i].x<=m)
				m-=a[i].x,ans++;
		}
		cout<<ans;
		return 0;
	}
	int pos=0;
	for(int i=1;i<p;i++){
		if(a[i].x<=minn/2){
			if(i!=p)
				m-=a[i].x,ans++;
		}
		else{
			pos=i;
			break;
		}
	}
	ans+=m/minn*2;
	m%=minn;
	for(int i=p;i<=n;i++){
		if(m>=a[i].x)
			m-=a[i].x,ans++;
		else
			break;
	}
	if(pos>0){
		for(int i=pos-1;i>=1;i--){
			if(m>=minn-a[i].x)
				m=m+a[i].x-minn,ans++;
		}
	}
	cout<<ans;
	return 0;
} 
