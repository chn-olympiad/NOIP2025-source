#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
typedef pair<int,int> PII;
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}
struct node{int x,y;}a[N];
bool cmp(node u,node v){
	return u.x<v.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read(),tot=1e18,v=0,ans=0;
	priority_queue<PII,vector<PII>,greater<PII>>q;
	int nw=0;
	for(int i=1;i<=n;i++){
		int x=read(),y=read();
		a[i]={x,y};
		if(tot>x+y)tot=x+y,v=y;
		else if(tot==x+y)v=max(v,y);
	}sort(a+1,a+n+1,cmp);
	ans+=(m/tot)*2;m%=tot;
	int ans1=ans-2,m1=m+tot,ans2=ans-1,m2=m+v;
	for(int i=1;i<=n;i++)if(m>=a[i].x)m-=a[i].x,ans++;
	for(int i=1;i<=n;i++)if(m1>=a[i].x)m1-=a[i].x,ans1++;
	for(int i=1;i<=n;i++)if(a[i].x+a[i].y==tot&&v==a[i].y)swap(a[i].x,a[i].y);
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)if(m2>=a[i].x)m2-=a[i].x,ans2++;
	cout<<max({ans,ans1,ans2});
	return 0;
}