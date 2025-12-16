#include<bits/stdc++.h>
using namespace std;

const int M=1e9+5,N=1e5+5;

struct node{
	int x,y;
}a[N];

int n,m,minn=0x3f3f3f3f,minp,cnt;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			minp=i;
		}
	}
	int ans=m/minn*2;
	for(int i=1;i<=n;i++){
		if(a[i].x<a[minp].x){
			cnt++;
			m-=a[i].x;
		}
	}
	cnt+=m/minn*2+(m%minn)/a[minp].x;
	cout<<max(ans,cnt);
	return 0;
}
