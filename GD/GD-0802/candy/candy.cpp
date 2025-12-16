#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N=1e5+1;
int n;
ll m,ans,cnt,b[N];
bool vis[N];
struct pos{
	ll x,y,i;
}a[N];
struct candy{
	int x,i;
}f[N];

bool cmp1(candy x,candy y){
	return x.x<y.x;
}
bool cmp2(pos x,pos y){
	return x.x<y.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].i=i;
		f[i].x=a[i].x+a[i].y,f[i].i=i;
	}
	sort(f+1,f+n+1,cmp1);
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m<a[i].x || a[i].x*2>f[1].x) break;
		ans++,m-=a[i].x,vis[a[i].i]=1,cnt=i;
	}
	for(int i=1;i<=n;i++){
		if(m<f[i].x){
			if(cnt && m+a[cnt].x>=f[i].x){
				ans++,m-=f[i].x-a[cnt].x,cnt--;
			}
			else if(cnt<n && m>=a[cnt+1].x) ans++,cnt++,m-=a[cnt+1].x;
		}
		else ans+=(m/f[i].x)*2,m%=f[i].x;
	}
	cout<<ans;
	return 0;
}
