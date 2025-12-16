#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,tot,ans2,sum[N];
struct node{
	int x,y,z;
}a[N];
inline bool cmp(node a,node b){
	return a.z^b.z?a.z<b.z:a.x<b.x;
}
inline bool cmp2(node a,node b){
	return a.x<b.x;
}
//inline bool cmp3(node a,node b){
//	return a.z^b.z?a.z<b.z:a.y<b.y;
//}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;a[i].z=a[i].x+a[i].y;
	}sort(a+1,a+1+n,cmp);
	ans=m/a[1].z*2;tot=ans2=ans;
	int rm=m%a[1].z;int rm2=rm;
	int ax=a[1].x,ay=a[1].y;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(rm>=a[i].x)ans++,rm-=a[i].x;
		sum[i]=sum[i-1]+a[i].x;
	}rm=rm2;
	int bs=tot;
	for(int i=1;i<=n;i++){
		if(rm>=a[i].x)ans2++,rm-=a[i].x;
		else{
			ans=max(ans,ans2);
			while(rm<a[i].x&&bs)bs-=2,ans2-=2,rm+=ax+ay;
			if(rm>=a[i].x)ans2++,rm-=a[i].x;
		}
	}ans=max(ans,ans2);
	ans2=tot;
	rm=rm2+ay;ans2--;
	sort(a+1,a+1+n,cmp);
	if(a[1].z^a[2].z){
		ans2+=rm/a[2].z*2;
		rm%=a[2].z;
		sort(a+2,a+1+n,cmp2);
		for(int i=2;i<=n;i++){
			if(rm>=a[i].x)ans2++,rm-=a[i].x;
			else break;
		}
	}
	else{
		ans2+=rm/a[1].z*2;
		rm%=a[1].z;
		sort(a+2,a+1+n,cmp2);
		for(int i=2;i<=n;i++){
			if(rm>=a[i].x)ans2++,rm-=a[i].x;
			else break;
		}
	}
//	for(int i=1;i<=n;i++){
//		
//	}
//	for(int i=1;i<=n;i++){
//		if(a[i].z^a[i+1].z&&a[i].z==a[1].z)continue;
//		for(int j=1;;j++){
//			rm+=ay;if(tot+)
//		}
//	}
	cout<<max(ans,ans2);
	return 0;
}
