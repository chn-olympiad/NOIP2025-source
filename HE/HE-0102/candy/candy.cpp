#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int n,m;
struct node{
	int x,y,sum,bh;
}a[N],b[N],c[N];
int d[N],mn=1e18;
bool f[N];
int tot=0,ans=0,totc,totd; 
bool cmp2(node x,node y){
	return x.sum<y.sum;
}
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		b[i].x=a[i].x,b[i].bh=i;
		mn=min(mn,a[i].sum);
	}
	sort(b+1,b+1+n,cmp);
	int s=0;
	for(int i=1;i+1<=n;i+=2){	
		if(b[i].x+b[i+1].x<mn&&b[i].x+b[i+1].x<=m){
			m-=(b[i].x+b[i+1].x);
			ans+=2;
			swap(a[b[i].bh].x,a[b[i].bh].y);
			swap(a[b[i+1].bh].x,a[b[i+1].bh].y);
		}
	}
	for(int i=1;i<=n;i++){
		c[i].x=a[i].x,c[i].bh=i;
		c[i].sum=a[i].sum;
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i+1<=n;i+=2){	
		if(c[i].x+c[i+1].x<mn&&c[i].x+c[i+1].x<=m){
			m-=(c[i].x+c[i+1].x);
			ans+=2;
			swap(a[c[i].bh].x,a[c[i].bh].y);
			swap(a[c[i+1].bh].x,a[c[i+1].bh].y);
		}
	}
	sort(c+1,c+1+n,cmp2);
	if(m>=c[1].sum){
		int s=(m/c[1].sum);
		ans+=(s*2);
		m-=(c[1].sum*s);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
