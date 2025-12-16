#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a;i<=b;i++)
#define _rof(i,a,b) for(int i=a;i>=b;i--)
#define ft first
#define sd second
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int n;
ll m,ans;
int mn=2e9;
struct node{
	int x,y;
}pr[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	_for(i,1,n){
		cin>>pr[i].x>>pr[i].y;
		mn=min(mn,pr[i].x+pr[i].y);
	}
	sort(pr+1,pr+n+1,cmp);
	ll ans=0;
	int lst=0,v=0;
	_for(i,1,n){
		if(2*pr[i].x>=mn || m<pr[i].x) break;
		ans++,m-=pr[i].x;
		lst=i,v=pr[i].x;
	}
	ans+=1ll*2*(m/(ll)mn),m%=mn;
	if(lst && m+v>=mn){
		lst--;
		m=m+v-mn;
		ans++;
	}
	_for(i,lst+1,n){
		if(m<pr[i].x) break;
		ans++,m-=pr[i].x;
	}
	cout<<ans;
	return 0;
}
//AFO 
//后三题全部倒闭 
