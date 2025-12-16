#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
ll read(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	return x*f;
}
priority_queue<ll>q;
struct data{ll x,y;}a[N];
bool cmp(data a,data b){return a.x+a.y<b.x+b.y;}
bool cmp1(data a,data b){return a.x<b.x;}
int n,vis[N];
ll m,ans,minsum;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
	}
	sort(a+1,a+1+n,cmp);
	minsum=a[1].x+a[1].y;
	sort(a+2,a+1+n,cmp1);
	for(int i=2;i<n;i+=2)
		if(a[i].x+a[i+1].x<minsum)
			ans+=2,m-=a[i].x+a[i+1].x,vis[i]=vis[i+1]=1;
		else break;
	ans+=m/minsum*2;
	m%=minsum;
	for(int i=1;i<=n;i++)if(!vis[i])q.push(-a[i].x);
	while(!q.empty()){
		ll c=-q.top();q.pop();
		if(m>=c){ans++,m-=c;}
		else break;
	}cout<<ans;
	
	return 0;
}
