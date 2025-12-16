#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll x,y;
}a[200005];
bool cmp(node x,node y){
	return x.x<y.x;
}
int n;
ll m,ans,b[200005],c[200005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();
	cin>>n>>m;
	ll mn=LONG_LONG_MAX;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		ans=max(ans,(i-1)+2*(m/mn));
		m-=a[i].x;
		if(m<0) break;
	}
	cout<<ans;
	return 0;
}
//100pts
/*
8:27 i will afo after 4.5h TAT
8:30 where's my password???
!noip@Nov29,2025:dream
it's there
8:34 start
greedy?????
dabiao.
it will go into a loop
so baoli
budui fxx
ITS GREEDY!!!!!!!
I WASTED MY 1 H!!!!!!!!
9:27 big example ac
i want to play maimai dx arcaea phigros
genshin start
ba start
arknight start
starrain start
zzz start
uid:766913
*/