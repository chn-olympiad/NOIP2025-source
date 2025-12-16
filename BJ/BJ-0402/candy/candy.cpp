#include<bits/stdc++.h>
using namespace std;
long long n,m,s;
int dp[100100];
struct node{
	int x,y,sum,id;
}a[100100];
bool cmp(node a,node b){
	return a.sum<=b.sum;
}
bool cmp1(node a,node b){
	return a.x<=b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y,a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	long long f,ans=(m/a[1].sum)*2,cnt=m%a[1].sum,s1=a[1].y,s2=a[1].x,d=a[1].id;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(a[i].x<=cnt){
			ans++;
			cnt-=a[i].x;
		}
		else if(cnt+s2>=a[i].x+a[i+1].x&&!f){
			if(a[i].id!=d) cnt=cnt+s2+s1-a[i].x,ans--,f=1;
		}
		else if(cnt+s1>=a[i].x+a[i+1].x){
			if(a[i].id!=d) cnt=cnt+s1-a[i].x;
		}
		else break;
	}
	cout<<ans;
	return 0;
}