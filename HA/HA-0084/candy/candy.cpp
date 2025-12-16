#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=1e5+10;
const ll INF=1e18;
ll n,id;
ll m,ans,minx=INF;
ll top,st[N];
struct node{ll x,y;}a[N]; 
bool cmp(node a,node b){return a.x<b.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minx=min(minx,a[i].x+a[i].y);
	}
	ll num=(m/minx);
	ans+=(m/minx)*2ll;
	m-=(m/minx)*minx;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].x+a[i].y==minx&&(a[i].x<a[id].x||!id))
			id=i;
	int i=1,j=0;
	for(;i<=n;){
		if(i==id){
			i++;
			continue;
		}
		j=i+1;
		if(j==id) j++;
		if(j>n) break;
		if(a[i].x+a[j].x<minx&&num){
			m+=minx-(a[i].x+a[j].x);
			num--;
		}
		else break;
		i=j+1;
	}
	ans+=(m/minx)*2ll;
	m-=(m/minx)*minx;
	st[++top]=a[id].x; 
	for(;i<=n;i++){
		if(i==id) continue;
		st[++top]=a[i].x;
	}
	sort(st+1,st+1+top);
	for(int i=1;i<=top;i++){
		if(st[i]<=m){
			ans++;
			m-=st[i];
		}
	}
	cout<<ans<<endl;
	return 0;
}
