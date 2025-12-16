#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m; 
struct nn{
	long long x,y;
	long double sm;
}a[N];
bool cmp(nn x,nn y){
	if(x.sm==y.sm) return x.x<y.x;
	return x.sm<y.sm;
}
bool vis[N];
int dp[10010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sm=(a[i].x+a[i].y)/2.0;
	}
	sort(a+1,a+1+n,cmp);
	double jz=a[1].sm;
	long long cnt=0,mx=-1e9;
	for(int i=2;i<=n;i++){
		if(1.0*a[i].x<=a[1].sm){
			vis[i]=1;
			m-=a[i].x;
			mx=max(mx,a[i].x);
			cnt++;
		}
	}
	cnt+=(long long)(m/(a[1].x+a[1].y))*2;
	for(int i=1;i<=n;i++){
		if(!vis[i]&&a[i].x<=m%(a[1].x+a[1].y)){
			cnt++;
			break;
		}
	}
	if(m%(a[1].x+a[1].y)+mx>=a[1].x+a[1].y){
		cnt++;
	}
	cout<<cnt;
	return 0;
}

