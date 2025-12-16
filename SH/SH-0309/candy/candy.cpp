#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct money{
	int id,x,y,sum;
}x[100001];
long long minsum=INT_MAX;
long long minx,miny;
long long ans =0;
int minid =0;
bool cmp1(money a,money b){
	if(a.x!=b.x)	return a.x<b.x;
	return a.sum<b.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].x>>x[i].y;
		x[i].sum=x[i].x+x[i].y;x[i].id=i; 
		if(x[i].sum<minsum)	minsum=x[i].sum,minid=i,minx=x[i].x,miny=x[i].y;
	}
	sort(x+1,x+n+1,cmp1);
	int f=0;
	int ff=0;
	for(int i=1;x[i].x<miny&&m>=x[i].x&&i<=n;i++){
		if(minid==x[i].id) ff=i;
		m-=x[i].x;
		ans++;
		f=i;
	}
	if(ff!=0){
		if(m>=miny)	ans++,m-=miny;
		else{
			cout<<ans<<endl;
			return 0;
		}
	}
	ans+=m/minsum*2,m%=minsum;
	if(ff<f){
		if(m>=minx)ans++,m-=minx;
	}
	for(int i=f+1;m>=x[i].x&&i<=n;i++){
		m-=x[i].x,ans++;
	}
	cout<<ans<<endl;
	return 0;
} 
//3 15
//1 7
//2 3
//3 1
