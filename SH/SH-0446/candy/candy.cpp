#include<bits/stdc++.h>
using namespace std;
long long n,m,mn=LLONG_MAX,ed,ans,rem;
vector<int>v;
struct node{
	long long x,y;
}a[100010];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	rem=m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+1+n,cmp);
	int i;
	for(i=1;i+1<=n;i+=2){
		if(rem>=a[i].x+a[i+1].x&&a[i].x+a[i+1].x<=mn)ans+=2,rem-=a[i].x+a[i+1].x;
		else break;
	}
	if(i<n)ed=i;
	ans+=rem/mn*2;
	rem%=mn;
	if(ed&&rem>=a[ed].x)ans++;
	cout<<ans<<"\n";
	return 0;
}
