#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,ans,a[N],cnt;
struct node{
	int x,y;
}p[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	bool fa=1,fb=1;
	int minn=1e15+15,ii;
	for(int i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		if(p[i].x!=p[i].y) fa=0;
		if(p[i].x<p[i].y) fb=0;
		int s=p[i].x+p[i].y;
		if(s<minn){
			minn=s;
			ii=i;
		} 
	}
	if(fa||fb){
		while(m>=minn){
			ans+=2;
			m-=minn;
		}
		minn=p[ii].x;
		if(m>=minn) ans++;
		cout<<ans;
		return 0;
	}
	int jj=-1;
	for(int i=1;i<=n;i++){
		if(p[i].x<p[i].y){
			a[++cnt]=p[i].x;
			if(i==ii) jj=cnt;
		}
	}
	sort(a+1,a+1+cnt);
	int i=1;
	int sum=a[i]+a[i+1];
	while(i<cnt&&sum<minn&&sum<=m){
		if(i==jj||i+1==jj){
			swap(p[ii].x,p[ii].y);
		}
		ans+=2;
		m-=sum;
		i+=2;
		sum=a[i]+a[i+1];
	}
	while(m>=minn){
		ans+=2;
		m-=minn;
	}
	if(m+a[i-1]>=minn){
		ans++;
		m=m+a[i-1]-minn;
		if(i-1==jj){
			swap(p[ii].x,p[ii].y);
		}
	}
	minn=p[ii].x;
	while(i<=cnt&&a[i]<p[ii].x&&a[i]<=m){
		ans++;
		m-=a[i++];
	}
	if(m>=minn) ans++;
	cout<<ans;
	return 0;
} 
