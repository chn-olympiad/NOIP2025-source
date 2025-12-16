#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
#define N 100005
struct candy{
	long long x,y,sum;
	int id;
}c[N];
bool cmp(candy a,candy b){
	return a.sum<b.sum;
}
bool cmp2(candy a,candy b){
	return a.x<b.x;
}
long long sum[N]={};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].sum=c[i].x+c[i].y;
		c[i].id=i;
	}
	sort(c+1,c+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<c[i].x<<" "<<c[i].y<<'\n';
//	}
	long long ans=m/c[1].sum*2;
	long long last=m%c[1].sum;
	int pos=c[1].id;
	long long xx=c[1].x,yy=c[1].y;
	sort(c+1,c+1+n,cmp2);
//	for(int i=1;i<=n;i++){
//		cout<<c[i].x<<" "<<c[i].y<<'\n';
//	}
	for (int i=1;i<=n;i++){
		if (c[i].id==pos) sum[i]=sum[i-1];
		else sum[i]=sum[i-1]+c[i].x;
	}
	long long cnt=0;
	long long f=0;
	for (int i=1;i<=n;i++){
		if (c[i].id==pos){
			f=1;
			continue;
		}
		long long delt;
		int ii=i-f;
		if (sum[i]<=last){
			delt=ii;
		}
		else if (sum[i]>last && sum[i]<=yy+last){
			delt=ii-1;
		}
		else if (sum[i]>yy+last && sum[i]<=xx+yy+last){
			delt=ii-2;
		}
		else{
			sum[i]-=last;
			long long first=sum[i]/(xx+yy);
			long long sec=sum[i]%(xx+yy);
			delt=ii-2*first;
			if (sec>0 && sec<=yy) delt--;
			else if (sec>yy && sec<=xx+yy) delt-=2;
		}
//		if (max(0ll,delt)>cnt){
//			cout<<i<<'\n';
//		}
		cnt=max(cnt,max(0ll,delt));
	}
	ans+=cnt;
	cout<<ans;
	return 0;
}

