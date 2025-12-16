#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,maxi,sum=0,cnt=0,ans;
struct node{
	ll x,y;
}a[200010];
bool cmp(node a,node b){return a.x<b.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m>>a[1].x>>a[1].y;
	maxi=a[1].x+a[1].y;
	for(int i=2;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		maxi=min(maxi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/maxi;
	ans<<=1;
	for(int i=1;i<=n&&(a[i].x<=maxi);i++){
		sum+=a[i].x;
		ans=max(ans,(m-sum)/maxi*2+i);
	}
	cout<<ans;
	return 0;
}
