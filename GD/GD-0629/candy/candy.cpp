#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=1e5+5;
int n;ll m,ans,sum;
struct candy{
	ll x,y;
	int idx;
}a[N];
priority_queue<int,vector<int>,greater<int> > q[2];
int b[2]; 

bool cmp(const candy& a,const candy& b){
		if(a.x+a.y==b.x+b.y) return min(b.x,b.y)<min(a.x,a.y);
		return a.x+a.y<b.y+b.x;
}

bool cmp2(const candy& a,const candy& b){
	return a.x<b.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].idx=i;
//		if(a[i].x<a[i].y){
//			ans+=a[i].x;
//			b[0]++;
//			q[0].push(abs(a[i].x-a[i].y));
//		}else{
//			ans+=a[i].y;
//			b[1]++;
//			q[1].push(abs(a[i].x-a[i].y));
//		}
	}
	sort(a+1,a+n+1,cmp);
	int uid=a[1].idx,j=0;
	int v=m/(a[1].x+a[1].y);
	ans+=v*2;
	sum+=(v*(a[1].x+a[1].y));
	sort(a+1,a+n+1,cmp2);
	bool flag=0;
	for(int i=1;i<=n;i++){
		if(sum+a[i].x>m) break;
		sum+=a[i].x;
		ans++;
		bool f=0;
		if(a[i].y<a[i+1].x){
			f==1;
			int o=0;
			while(sum<=m){
				if(o==0){
					if(sum+a[i].x>m) break;
					sum+=a[i].x;
					ans++;
				}else{
					if(sum+a[i].y>m) break;
					sum+=a[i].y;
					ans++;
				}
				o^=1;
			} 
		}
	}
	cout<<ans;
//	while(sum<=m){
//		if(flag==0){
//			if(sum+a[j].x>m) break;
//			sum+=a[j].x;
//			ans++;
//		}else{
//			if(sum+a[j].y>m) break;
//			sum+=a[j].y;
//			ans++;
//		}
//		flag^=1;
//	}
//	for(int i=1;i<=n;i++){
//		if(a[i].idx==uid){
//			j=i;
//			break;
//		} 
//		sum+=a[i].x;
//		ans++;
//	}
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<' '<<a[i].y<<'\n';
//	}
	
	return 0;
}
