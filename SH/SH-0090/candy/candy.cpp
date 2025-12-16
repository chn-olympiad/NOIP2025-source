#include<bits/stdc++.h>
using namespace std;
long long n;
long long m;
struct node{
	long long x,y;
}a[100001];
bool cmp(node a,node b){
	if(a.x+a.y==b.x+b.y)return a.x<b.x;
	return a.x+a.y<b.x+b.y;
}
long long maxsum=0ll,minsum=2000000001ll;
bool cmp2(node a,node b){
	return a.x<b.x;
}
long long ans=0ll;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		maxsum=max(maxsum,a[i].x+a[i].y);
		minsum=min(minsum,a[i].x+a[i].y);
	}
	ans=m/minsum*2;
	m-=(m/minsum)*minsum;
	sort(a+1,a+n+1,cmp2);
	int p=n+1;
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			++ans;
		}else{
			p=i;
			break;
		}
	}
	while(p<=n){
		if(m<a[p].x){
			if(p+1>n||a[p].x+a[p+1].x>=minsum)break;
			ans-=2;
			m+=minsum;
		}
		if(m>=a[p].x){
			m-=a[p].x;
			ans++;
		}
		p++;
	}
	cout<<ans;
	return 0;
}
