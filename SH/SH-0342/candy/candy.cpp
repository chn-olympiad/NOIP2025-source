#include<bits/stdc++.h>
using namespace std;
const int MAXN=100005;
int x[MAXN],y[MAXN],z[MAXN];
struct xyz{
	int x;int y;int z;
};
xyz a[MAXN];
bool vis[MAXN];
long long ans;
bool flag1=1,flag2=1,flag3=1;
bool comp(xyz a,xyz b){
	return a.x<b.x;
}
int len=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;long long m;
	cin>>n>>m;
	int minn=INT_MAX,minx=INT_MAX,miny=INT_MAX,minnpos=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(a[i].x!=a[i].y){
			flag1=0;
		}if(a[i].x<a[i].y){
			flag2=0;
		}
		if(minn>a[i].z||(minn==a[i].z&&a[i].x<minx)){
			minn=a[i].z;
			minx=a[i].x;
			miny=a[i].y;
			minnpos=i;
		}
	}
	sort(a+1,a+n+1,comp);
	int mid=minn/2;
//	for(int i=1;i<=n;i++){
//		if(a[i].x<mid&&i!=minpos&&m>=a[i].x){
//			m-=a[i].x;
//			ans++;
//			vis[i]=1;
//		}
//	}
//	if(minx<miny){
//		ans+=m/minn*2-1;
//		m%=minn+miny;
//	}else {
//		ans+=m/minn*2;
//		m%=minn;
//		for(int i=1;i<=n;i++){
//			if(a[i].x<mid&&i!=minpos&&m>=a[i].x){
//				
//			}
//		}
//	}
//	for(int i=1;i<=n;i++){
//		if(a[i].x<=m&&a[i].x>=mid){
//			m-=a[i].x;
//			ans++;
//		}
//	}
	if(flag1){
		ans=m/minx;
	}else if(flag2){
		ans+=m/minn*2;
		m%=minn;
		int zuixiao=INT_MAX;
		for(int i=1;i<=n;i++){
			if(zuixiao>=a[i].x){
				zuixiao=a[i].x;
			}
		}
		if(zuixiao<=m){
			ans++;
		}
	}else if(n==1){
		ans+=m/minn*2;
		m%=minn;
		if(a[1].x<=m)ans++;
	}else{
		int i;
		for(i=1;i<=n;i++){
			if(a[i].x<mid&&a[i].z!=minn){
				ans++;
				m-=a[i].x;
			}if(a[i].x>=mid){
				break;
			}
		}
		ans+=m/minn*2;
		m%=minn;
		if(m>=a[i].x){
			ans++;
			m-=a[i].x;
		}
		if(m>=minx){
			ans++;
			m-=minx;
		}
	}
	cout<<ans;
	return 0;
} 
