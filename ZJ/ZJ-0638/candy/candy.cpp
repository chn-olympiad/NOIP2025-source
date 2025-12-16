#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=100010;
int n,m;
struct node{
	int v1,v2,sum,p;
}a[100010];
int sum[100010];
bool cmp1(node x,node y){
	return x.sum<y.sum;
}
bool cmp2(node x,node y){
	return x.v1<y.v1;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int flag=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].v1>>a[i].v2;
		a[i].sum=a[i].v1+a[i].v2;
		a[i].p=i;
		if(a[i].v1!=a[i].v2)flag=1;
	}
	if(flag==0){
		sort(a+1,a+n+1,cmp2);
		int ans=m/a[1].v1;
		cout<<ans<<endl;
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	node x=a[1];
	int ans=m/x.sum,opt=0,maxx=0;
	m-=ans*x.sum;
	ans*=2;
//	sort(a+1,a+n+1,cmp2);
	for(int i=x.p;i<n;i++){
		a[i]=a[i+1];
	}
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<n;i++){
		sum[i]=sum[i-1]+a[i].v1;
	}
	int res=m,j=1;
	if(m<a[1].v1){
		cout<<ans<<endl;
		return 0;
	}
	for(int i=0;i<n;i++){
		if(i%2==1)res+=x.v2;
		else if(i!=0)res+=x.v1;
		while(sum[j]<=res&&j<n)j++;
		if(j-1>i){
			maxx=max(j-1-i,maxx);
		}
	}
	cout<<ans+maxx;
	return 0;
}