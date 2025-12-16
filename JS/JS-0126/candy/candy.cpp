#include<bits/stdc++.h>
#define ll long long
#define lc id<<1
#define rc id<<1|1
using namespace std;
const int maxn=1e5+10;
int n,vis[maxn];
ll m,mini=(1ll<<60),ans=0,sum=0;
struct node{
	ll x,y,sum,id;
}a[maxn];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool cmp2(node a,node b){
	if(vis[a.id]&&vis[b.id]){
		return a.y<b.y;
	}else if(vis[a.id]){
		return a.y<b.x;
	}else if(vis[b.id]){
		return a.x<b.y;
	}else return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		mini=min(mini,a[i].sum);
	}
	for(int i=1;i<n;i+=2){
		if(a[i].x+a[i+1].x<mini&&m-(a[i].x+a[i+1].x)>=0){
			m-=a[i].x+a[i+1].x;
			ans+=2;
			vis[a[i].id]=1;
			vis[a[i+1].id]=1;
		}
	}
	ans+=m/mini*2;
	m-=ans*mini/2;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(vis[a[i].id]){
			if(m-a[i].y>=0){
				ans++;
				m-=a[i].y;
			}
		}else{
			if(m-a[i].x>=0){
				ans++;
				m-=a[i].x;
			}
		}
	}
	cout<<ans;
	return 0;
}
