#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n;
int m;
struct node{
	int x,y;
}a[N];
bool checkA(){
	for(int i=1;i<=n;i++){
		if(a[i].x!=a[i].y){
			return 0;
		}
	}
	return 1;
}
bool cmp(node q,node p){
	return q.x+q.y<p.x+p.y;
}
bool cmp2(node q,node p){
	return q.x<p.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	if(checkA()){
		int minn=1e9;
		for(int i=1;i<=n;i++){
			minn=min(minn,a[i].x);
		}
		printf("%lld",m/minn);
	}
	else{
		sort(a+1,a+1+n,cmp);
		int ans1=0,ans2=0,ans3=0,he=a[1].x+a[1].y;
		int minn=0x3f3f3f3f,maxx=0;
		for(int i=1;i<=n;i++){
			if(a[i].x+a[i].y!=he) break;
			minn=min(minn,a[i].x);
			maxx=max(maxx,a[i].x);
		}
		sort(a+1,a+1+n,cmp2);
		int sum=0;
		for(int i=1;i<=n;i++){
			if(a[i].x<minn&&sum+a[i].x<=m){
				sum+=a[i].x;
				ans1++;
			}
			else{
				break;
			} 
		}
		ans1+=(m-sum)/he*2;
		sum=0;
		for(int i=1;i<=n;i++){
			if(a[i].x<maxx&&sum+a[i].x<=m){
				sum+=a[i].x;
				ans2++;
			}
			else{
				break;
			} 
		}
		ans2+=(m-sum)/he*2;
		ans3=m/he*2;
		printf("%lld",max(ans3,max(ans1,ans2)));
	}
	return 0;
} 
