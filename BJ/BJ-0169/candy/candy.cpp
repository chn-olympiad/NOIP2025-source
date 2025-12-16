#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans,mn,mi;
struct node{
	long long x,y;
}a[100005];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		if(i==1||a[i].x+a[i].y<mn){
			mn=a[i].x+a[i].y;
			mi=i;
		}
	}
	sort(a+1,a+n+1,cmp);
//	for(int i=1;i<=n;++i) cout<<a[i].x<<" "<<a[i].y<<"\n";
	long long sum;
	ans+=m/mn;ans<<=1;
	for(long long i=1;i<=n;++i){
		if(m<a[i].x) break;
		m-=a[i].x;
		sum=i+(m/mn)*2;
		ans=max(ans,sum);
	}
	cout<<ans<<"\n";
	return 0;
}