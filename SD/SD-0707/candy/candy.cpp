#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,minn=LLONG_MAX,minx,miny,ans,ans1,ans2,num,b[101000],cnt,c=-1,d=-1;
bool f1=true,f2=true;
struct node{
	int x,y,id;
}a[101000];
bool cmp(node X,node Y){
	if(X.x==Y.x)
		return X.y<Y.y;
	return X.x<Y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){ 
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].id=i;
		if(a[i].x+a[i].y<minn||(a[i].x+a[i].y==minn&&a[i].x<minx))
			minn=a[i].x+a[i].y,minx=a[i].x,miny=a[i].y; 
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n&&m>=0&&a[i].x<=minn;i++){
		if(a[i].x==minx&&a[i].y==miny&&f1){
			f1=false;
			continue;
		}
		if(a[i].x*2<minn&&m>=a[i].x){
			m-=a[i].x,ans1++,b[++cnt]=a[i].y;
			if(a[i].x>min(minx,miny)&&a[i].x>c)
				c=a[i].x,d=a[i].y;
		}
		if(a[i].x*2>=minn)
			b[++cnt]=a[i].x;
	}
	if(m>0){
		int t=m;
		ans2=ans1-1;
		ans1+=(m/minn)*2;
		m%=minn;
		b[++cnt]=minx;
		sort(b+1,b+cnt+1);
		for(int i=1;i<=cnt&&m>=b[i];i++)
			m-=b[i],ans1++;
		m=t+c;
		ans2+=(m/minn)*2;
		m%=minn;
		for(int i=1;i<=cnt&&m>b[i];i++){
			if(b[i]==d&&f2){
				f2=false;
				continue;
			}
			m-=b[i],ans2++;
		}
		ans=max(ans1,ans2);
	}
	printf("%lld",ans);
	return 0;
}
