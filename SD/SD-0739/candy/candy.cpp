#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=2e5+5,INF=1e9;
struct node{
	int x,y;
}a[N];
bool spea=1,speb=1;
int n,m,minn=INF,minh=INF,ans;
int f(int xth,int sum){
	return a[xth].x*((sum+1)/2)+a[xth].y*(sum/2);
}
void dfs(int xth,int sum,int now){
	if(xth==n+1){
		ans=max(ans,sum);
		return;
	}
	for(int i=0;now+f(xth,i)<=m;i++){
		dfs(xth+1,sum+i,now+f(xth,i));
	}
}
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		spea=(spea&&a[i].x==a[i].y),speb=(speb&&a[i].x>=a[i].y);
		minn=min(minn,a[i].x),minh=min(minh,a[i].x+a[i].y);
	}
	if(n<=10){
		dfs(1,0,0);
	}else if(spea){
		ans=m/minn;
	}else if(speb){
		ans=m/minh*2;
		int lst=m-ans*minh/2;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n&&lst>a[i].x;i++){
			lst-=a[i].x,ans++;
		}
	}else{
		int sum=0;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n&&sum+a[i].x<m;i++){
			sum+=a[i].x;
			ans=max(ans,i+(m-sum)/minh*2);
		}
	}
	cout<<ans;
	return 0;
}
/*
//freopen
I want to watch underverse 0.8 part 2.

keep your determination
*/

