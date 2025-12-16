#include <bits/stdc++.h>
using namespace std;
long long minn(long long x,long long y){
	if(x>y)return y;
	else return x;
}
struct node{
	long long x;
	long long y;
	bool bought;
}a[500005];
long long n,sum;
long long mn=1e12;
long long tot=0;
bool cmp(node f,node g){
	return f.x<g.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>sum;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mn=minn(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
//	for(int i=1;i<=40;i++){
//		cout<<a[i].x<<" "<<a[i].y<<endl;
//	}
//	cout<<"mn"<<mn<<endl;
	for(int i=1;i<=n;i++){
		if(a[i].x*2<=mn){
			if(sum<a[i].x)break;
			tot++;
			sum-=a[i].x;
			a[i].bought=1;
		}
	}
	long long h=sum/mn;
	tot+=h*2;
	sum-=(mn*h);
//	cout<<sum<<"sum"<<endl;
	for(int i=1;i<=n;i++){
		if(!a[i].bought){
			if(sum>=a[i].x){
				tot++;
			}
			break;
		}
		if(a[i].bought&&!a[i+1].bought){
			if(sum+a[i].x>=mn){
				tot++;
			}
			break;
		}
	}
	cout<<tot<<endl;
	return 0;
}
