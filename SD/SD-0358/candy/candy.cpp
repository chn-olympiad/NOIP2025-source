#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=1e17,cnt,ans;
struct node{
	long long x,y;
}a[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a,a+n,cmp);
	ans=m/minn*2;
	cnt=ans;
	m=m%minn;
	for(int i=0;i<n;i++){
		if(m<a[i].x){
			cnt-=2;
			m+=minn;
		}
		cnt++;
		m-=a[i].x;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
} 
