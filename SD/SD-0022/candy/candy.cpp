#include<bits/stdc++.h>
using namespace std;
struct node{
	int x,y;
}a[100010];
bool cmp(node i,node j){
	return i.x<j.x;
}
int n;
long long m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	long long ans=0,sum=0,sum1=0;
	int mn=2e9,p=1;
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y<a[p].x+a[p].y)p=i;
	}
	mn=a[p].x+a[p].y;
	for(int i=0;i<=n;i++){
		sum+=a[i].x;
		if(sum>m)break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	for(int i=1;i<=n;i++){
		if(i!=p)sum1+=a[i].x;
		if(sum1>m)break;
		int tmp=0;
		if(i>=p)tmp++;
		ans=max(ans,i-tmp+(m-sum1)/mn*2);
	}
	cout<<ans;
	return 0;
} 
