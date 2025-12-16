#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m;
struct node{
	ll x,y;
}a[N];
bool cmp(node A,node B){
	if(A.x+A.y!=B.x+B.y) return A.x+A.y<B.x+B.y;
	return A.x<B.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	m*=2;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].x*=2,a[i].y*=2;
	}
	sort(a+1,a+n+1,cmp);
	ll aver=a[1].x+a[1].y,ans=0;aver/=2;
	for(int i=2;i<=n;i++){
		if(a[i].x<=aver) ans++,m-=a[i].x;
	}
	ll cnt=m/(a[1].x+a[1].y);
	m-=(a[1].x+a[1].y)*cnt;
	ans+=cnt*2;
	if(m>=a[1].x) ans++;
	cout<<ans;
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
