#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long x,y;
}arr[100005];
long long n,m,qzh[100005];
bool cmp(candy a,candy b){
	return a.x+a.y<b.x+b.y||a.x+a.y==b.x+b.y&&a.x<b.x;
}
bool cmp2(candy a,candy b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>arr[i].x>>arr[i].y;
	}
	sort(arr+1,arr+1+n,cmp);
	sort(arr+2,arr+1+n,cmp2);
	long long cnt=0,minsm=arr[1].x+arr[1].y;
	qzh[1]=0;
	for(int i=2;i<=n;i++){
		qzh[i]=qzh[i-1]+arr[i].x;
	}
	for(int i=1;i<=n;i++){
		long long ans=i-1;
		ans+=(((m-qzh[i])/minsm)*2);
		long long mm=(m-qzh[i])%minsm;
		if(mm>=arr[1].x) ans++;
		cnt=max(cnt,ans);
	}
	cout<<cnt;
	return 0;
}


