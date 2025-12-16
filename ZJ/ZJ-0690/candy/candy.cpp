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
bool flag = true;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	money = m;
	repr(i,1,n){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) flag = false;
		a[i].sum = a[i].x+a[i].y;
		b[i] = a[i].x;
	}
//	cout<<flag<<" "; 
	if(flag){
		sort(a+1,a+n+1,cmp);
		ans+=(m/a[1].x);
		cout<<ans<<endl;
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
//	repr(i,1,n){
//		if(a[1].x>b[i]){
//			cerr<<b[i]<<" ";
//		}
//	}
    if(a[1].y>b[1]+b[2]&&a[1].x>b[3]+b[4]){ 
	    ans+=(m/a[1].sum)*2-2;
	    money = (m%a[1].sum)+a[1].sum;
	}
	else if(a[1].y>b[1]+b[2]&&a[1].x<b[3]+b[4]){ 
	    ans+=(m/a[1].sum)*2-1;
	    money = (m%a[1].sum)+a[1].sum-a[1].x;
	}
	else{ 
		ans+=(m/a[1].sum)*2;
		money=(m%a[1].sum);
	}
//	cout<<ans<<" "<<money<<endl;
	repr(i,1,n){
		if(money-b[i]>=0){
			money-=b[i];
			ans++;
		}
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
if(a[1].y>b[1]+b[2]&&a[1].x<b[3]+b[4]){//取一半 
	    ans+=(m/a[1].sum)*2-1;
	    money = (m%a[1].sum)+a[1].sum-a[1].x;
	}
	else if(a[1].y>b[1]+b[2]&&a[1].x>b[3]+b[4]){
	    ans+=(m/a[1].sum)*2-2;
	    money = (m%a[1].sum)+a[1].sum;
	}
	else{//正好 
		ans+=(m/a[1].sum)*2;
		money=(m%a[1].sum);
	}
*/
