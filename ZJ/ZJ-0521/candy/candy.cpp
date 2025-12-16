#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,i,sum,mi,mimi,k,mm,ma;
int f[N];
struct Node{
	int x,y,z;
}a[N];
bool cmp(Node a,Node b){
	return a.z<b.z;
}
bool cmp1(Node a,Node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	mm=m;
	mimi=-1e18;
	mi=1e18;
	for(i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		mi=min(mi,a[i].z);
	}
	sort(a+1,a+1+n,cmp1);
	sum=0;
	for(i=1;i<=n;i++)
	  if(a[i].x*2<mi)
	  	sum++,m-=a[i].x,f[i]=1;
	sum=sum+(m/mi-k)*2;
	m=m-(m/mi-k)*mi;
	ma=1e18;
	for(i=1;i<=n;i++){
		if(!f[i])ma=min(ma,a[i].x);
		else ma=min(ma,a[i].y);
	}
	if(m>=ma*0.9)cout<<sum+1;
	else cout<<sum;
	return 0;
}
