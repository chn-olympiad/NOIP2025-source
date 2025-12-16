#include <iostream>
#include <algorithm>
#include <queue>
#define int long long
#define pii pair<int,int>
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
const int N=1e5+10;
struct node{
	int x,y,sum,id; 
}a[N];
int n,m,ans=0;
int minn,id,mnx,mny;
int swp[N];
priority_queue<pii,vector<pii >,greater<pii > > pq;
bool cmp(node aa,node bb){
	return aa.x<bb.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	bool bbb=1;
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		if(a[i].x!=a[i].y) bbb=0;
		a[i].sum=a[i].x+a[i].y,a[i].id=i;
		swp[i]=0;
	}
	if(bbb){
		for(int i=1;i<=n;i++){
			if(i==1) minn=a[1].sum,id=1,mnx=a[1].x,mny=a[1].y;
			else if(minn>a[i].sum) id=i,minn=a[i].sum,mnx=a[i].x,mny=a[i].y;
		}
		cout<<m*2/minn;
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(i==1) minn=a[1].sum,id=1,mnx=a[1].x,mny=a[1].y;
		else if(minn>a[i].sum) id=i,minn=a[i].sum,mnx=a[i].x,mny=a[i].y;
	}
	if(mnx>mny){
		if(mnx+a[1].x<=minn) ans+=2,m-=mnx+a[1].x,swp[1]=swp[id]=1;
	}
	int lst=-1,lsid;
	for(int i=1;i<=n;i++){
		if(swp[i]==1) continue;
//		cerr<<a[i].x<<' '<<a[i].y<<'\n';
//		if(a[i].id==id) continue;
		if(lst==-1){
			lst=a[i].x;
			lsid=i;
			continue;
		}
		if(a[i].x+lst<=min(m,minn)){
			m-=a[i].x+lst;
			ans+=2;
			swp[i]=swp[lsid]=1;
			lst=-1;
		}
	}
//	cerr<<m<<'\n';
//	cerr<<minn<<' '<<id<<'\n';
	int res=m/minn;
//	cerr<<res*2<<'\n';
	ans+=res*2;
	m%=minn;
//	cerr<<ans<<' '<<m<<'\n';
	for(int i=1;i<=n;i++){
		if(swp[i]==1) pq.push({a[i].y,i});
		else pq.push({a[i].x,i});
	}
//	cerr<<'\n';
	bool bb=1;
	while(bb){
		int i=pq.top().second,val=pq.top().first;
//		cerr<<i<<' '<<val<<"Sdf";
		pq.pop();
		if(m>=val) m-=val,ans++;
		else bb=0;
//		if(swp[i]==1){
//			swp[i]=0;
//			pq.push({a[i].x,i});
//		}else{
//			swp[i]=1;
//			pq.push({a[i].y,i});
//		}
	}
//	cerr<<m;
	cout<<ans;
	return 0;
}
