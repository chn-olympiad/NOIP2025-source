#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
struct node{
	long long x,y;
}a[N];
long long s[N];
int flagA=0,flagB=0;

void solveA(){
	long long minn=1e9;
	for(int i=1;i<=n;i++){
		minn=min(minn,a[i].x);
	}
	cout<<m/minn;
}
void solveB(){
	long long minn=2e9,minx=1e9;
	for(int i=1;i<=n;i++){
		minn=min(minn,a[i].x+a[i].y);
		minx=min(minx,a[i].x);
	}
	cout<<max(m/minn*2,(m-minx)/minn*2+1);
}
bool cmp(node x,node y){
	if(x.x==y.x){
		return x.y<y.y;
	}
	return x.x<y.x;
}
void solve(){
	sort(a+1,a+n+1,cmp);
	long long minn=2e9;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].x;
		minn=min(minn,a[i].x+a[i].y);
	}
	long long ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-s[i])/minn*2);
	}
	cout<<ans;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) flagA=1;
		if(a[i].x<a[i].y) flagB=1;
	}
	if(flagA==0){
		solveA();
	}else if(flagB==0){
		solveB();
	}else{
		solve();
	}
	return 0;
}
