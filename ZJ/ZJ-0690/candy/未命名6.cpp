#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define repr(i,a,b) for(int i = a;i <= b;i++)
const int MAXN = 1000005;
int x[MAXN],y[MAXN];
int minx = INT_MAX,miny = INT_MAX;
int tx,ty;
int money;
struct node{
	int sum,x,y;
}a[MAXN];
int b[MAXN],c[MAXN];
bool cmp(node a,node b){
	return a.sum < b.sum;
}
int ans,cnt;
priority_queue<int> q;
signed main(){
//	freopen("candy7.in","r",stdin);
//	freopen("candy7.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	money = m;
	repr(i,1,n){
		cin>>a[i].x>>a[i].y;
		a[i].sum = a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	repr(i,1,n){
		if(a[1].x>a[i].x){
			b[i] = a[i].x;
		}
	}
	sort(b+1,b+n+1);
    for(int i = 1;i <= n;i+=2){
    	if(a[1].y>=b[i]+b[i+1]&&a[1].x<=b[i+2]+b[i+3]){// half
    		ans+=2;
    		money-=(b[i]+b[i+1]);
		}
		else if(a[1].y<b[i]+b[i+1]&&a[1].x<b[i+2]+b[i+3]){//tui 
			ans+=4;
			money-=(b[i]+b[i+1]+b[i+2]+b[i+3]);
			i+=2;
		}
		else{//all
			ans+=2;
			money-=a[1].sum;
		}
	}
	while(money>0){
		money-=a[1].sum;
		ans+=2;
	}
	cout<<ans<<endl;
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define repr(i,a,b) for(int i = a;i <= b;i++)
const int MAXN = 1000005;
int x[MAXN],y[MAXN];
int money{
	int sum,x,y;
}a[MAXN];
bool cmp(node a,node b){
	return a.sum < b.sum;
}
int ans;
priority_queue<int> q;
signed main(){
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	repr(i,1,n){
		cin>>a[i].x>>a[i].y;
		a[i].sum = a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ans+=(m/a[1].sum)*2;
	money = m%a[1].sum;
	repr(i,1,n){
		if(a[1].x>=b[i]&&money-b[i]>=0){
			money-=b[i];
			ans++;
		}
		if(a[1].x<b[i]&&money-b[i]>=0){
			money-=a[1].x;
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
}
*/
