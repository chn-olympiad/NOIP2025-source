#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#define endl '\n'
using namespace std;
using ll=long long;
const int MAXN=100005;
struct Node{
	int x,y;
}A[MAXN];
int n;
bool vis[MAXN];
ll m,ans=0;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	A[n+1].x=1e9+1;
	for(int i=1;i<=n;i++) cin>>A[i].x>>A[i].y;
	int mn=2e9,pos=n+1;
	for(int i=1;i<=n;i++){
		if(A[i].x+A[i].y<mn||(A[i].x+A[i].y==mn&&A[i].x<A[pos].x))
			mn=A[i].x+A[i].y,pos=i;
	}
	int px=A[pos].x,py=A[pos].y;
	for(int i=1;i<=n;i++){
		if(A[i].x*2<=mn&&m>=A[i].x) ans++,m-=A[i].x; 
	}
	if(px<=py&&m>=py) m-=py,ans++;
	ans+=2*(m/mn);
	m-=(m/mn)*mn;
	if(m>=A[pos].x) ans++;
	cout<<ans<<endl;
	return 0;
}
