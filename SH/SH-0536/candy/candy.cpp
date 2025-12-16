#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
long long n,m;
long long a[100010][5];
bool cheap[100010]={false};
struct Node{
	long long num;
	long long price;
}c[200020];
Node got[200020];
bool cmp(Node x,Node y){
	if(x.price==y.price)return x.num>y.num;
	return x.price<y.price;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minn=-1;
	long long minp=1;
	for(long long i=1;i<=n;i++){
		cin>>a[i][1]>>a[i][2];
		if(minn==-1)minn=a[i][1]+a[i][2];
		if(minn>a[i][1]+a[i][2]){
			minn=a[i][1]+a[i][2];
			minp=i;
		}
	}
	for(long long i=1;i<=n;i++){
		if(a[i][1]>minn)cheap[i]=true;
	}
	long long cnt=0;
	for(long long i=1;i<=n;i++){
		while(cheap[i]==true && i<n)i++;
		cnt++;
		c[cnt].price=a[i][1];
		c[cnt].num=1;
		cnt++;
		c[cnt].price=a[i][1]+a[i][2];
		c[cnt].num=2;
	}
	sort(c+1,c+cnt+1,cmp);
	long long len;
	for(long long i=1;i<=cnt;i++){
		if(c[i].num==2){
			len=i;
			break;
		}
	}
	long long ans=0;
	long long nowprice=0,gotten=0,minbig=0;
	for(long long i=1;i<len && nowprice<=m;i++){
		if(c[i].price<(c[len].price+1)/2){
			if(nowprice+c[i].price>m){
				cout<<ans;
				return 0;
			}
			ans++;
			nowprice+=c[i].price;
			got[gotten++]=c[i];
		}else{
			long long minbig=i;
			break;
		}
	}
	long long rest=m-nowprice;
	long long more=rest/c[len].price;
	ans+=more*2;
	rest=rest%c[len].price;
	if(rest==0){
		cout<<ans;
		return 0;
	}else if(rest<c[len].price/2){
		cout<<ans;
		return 0;
	}else{
		if(c[minbig].price<=rest){
			cout<<ans+1;
			return 0;
		}else{
			for(long long i=1;i<len;i++){
				if(c[i].price<c[len].price/2){
					if(c[i].price+rest>=c[len].price){
						cout<<ans+1;
						return 0;
					}
				}
			}
		}
	}
} 
