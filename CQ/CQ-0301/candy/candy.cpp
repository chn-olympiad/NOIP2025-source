//何浚烨 
//SN-J00046 
//四年级 
//汉中市中山街小学 
#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define IOS() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define fre(X) freopen(X".in","r",stdin),freopen(X".out","w",stdout)
#define Xueli return
#define Chang 0
using namespace std;
namespace NOIP2025{
	int n,m;
	struct WZOI{
		int x,y;
		bool vis;
	}a[100005];
	bool cmp(WZOI x,WZOI y){
		return x.x+x.y<y.x+y.y;
	}
	bool cmp1(WZOI x,WZOI y){
		if(x.vis==y.vis)return x.x<y.x;
		return x.vis<y.vis;
	}
	bool cmp2(WZOI x,WZOI y){
		if(x.vis==y.vis)return x.y<y.y;
		return x.vis>y.vis;
	}
	int query(int x,int y){
		if(y==1)return a[x].x;
		else return a[x].y; 
	}
	void init(){

	}
	void clear(){

	}
	void lusolve(){
		clear();
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
		sort(a+1,a+n+1,cmp);
		sort(a+2,a+n+1,cmp1);
		int ans=0,l=m/(a[1].x+a[1].y);
		ans+=l*2;
		m=m%(a[1].x+a[1].y);
		int i=1;
		int cnt=n;
		int j=3-i;
		int mxi=0,mxj=0;
		
		for(int ii=1;ii<n;ii++){
			if(a[ii+1].x>min(a[1].x,a[1].y))break; 
			if(query(1,i)>query(1,j)){
				//jj=ii或ii+1; 
				if(ii+ii+1>min(n,cnt)||a[ii+ii+1].x>max(a[1].x,a[1].y))break;
				mxi=mxj=ii;
				if(ii+ii+1+1>min(cnt,n)||a[ii+ii+1+1].x>max(a[1].x,a[1].y))continue;
				mxj++;
			}else{
				//jj=ii或ii-1; 
				if(ii+ii>min(n,cnt)||a[ii+ii].x>max(a[1].x,a[1].y))break;
				mxi=mxj=ii;
				mxj--;
				if(ii+ii+1>min(cnt,n)||a[ii+ii+1].x>max(a[1].x,a[1].y))continue;
				mxj++;
			}
		}
		for(int i=2;i<=mxi+1;i++)m+=min(a[1].x,a[1].y)-a[i].x,a[i].vis=1;
		for(int i=mxi+2;i<=mxi+mxj+1;i++)m+=max(a[1].x,a[1].y)-a[i].x,a[i].vis=1;
		if(i==2){
			if(m>=a[1].y)m-=a[1].y,ans++;
			else{
				cout<<ans;
				return; 
			}
		}
		a[1].vis=1;
		l=m/(a[1].x+a[1].y);
		ans+=l*2;
		m=m%(a[1].x+a[1].y);
		int p=a[1].y;
		m+=p;
		sort(a+1,a+n+1,cmp2);
		m-=a[1].y;
		sort(a+1,a+n+1,cmp);
		a[1].vis=0;
		sort(a+1,a+n+1,cmp1);
		for(int i=1;i<=n;i++)if(a[i].vis==0&&m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
		cout<<ans;
	}
}
signed main(){
	IOS();
	fre("candy");
	int Q=1;
	NOIP2025::init();
//	cin>>Q;
	while(Q--)NOIP2025::lusolve();
//while(1);
	Xueli Chang;
}
/*
结论：先摸其他1/0次，再在一棵树上吊死 
*/ 
