#include<bits/stdc++.h>
using namespace std;
long long tans=0,t=1,minsum=3e9+10,n,m,ans=0,xsum[200100];
struct node{
	long long x,y,sum,idx;
}arr[200100];
bool cmp(node a,node b){
	return a.x<=b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>arr[i].x>>arr[i].y;
		arr[i].sum=arr[i].x+arr[i].y;arr[i].idx=i;
		if((arr[i].sum<minsum)||(arr[i].sum==minsum&&arr[i].y>t)){
			t=arr[i].y;minsum=arr[i].sum;
		}
	}
	sort(arr+1,arr+1+n,cmp);
	ans=(m/minsum)*2;
	m-=ans/2*minsum;
	tans=ans;
	for(int i=1;i<=n;i++) xsum[i]=xsum[i-1]+arr[i].x;
	for(int i=1;i<=n;i++){
		if(xsum[i]>m+ans/2*minsum) break;
		long long re=xsum[i]-m,mp,flag=0;
		if(re<=0){
			tans=max(tans,ans+i);
			continue;
		} 
		mp=re/minsum;
		if(re%minsum!=0){
			if(re%minsum<=t) flag=1;
			else flag=2;
		}
		tans=max(tans,ans-mp*2-flag+i);
	}
	cout<<tans;
	return 0;
}
