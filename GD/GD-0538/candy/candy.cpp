#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
#define endl '\n'
#define V vector
#define F first
#define S second
#define P priority_queue
#define pii pair<ll,ll>
typedef long long ll;
ll n,T,ans,m,hmn=1e11,Ans,k;
struct node{
	ll x,y,h;
}e[N];
inline bool cmp(node& a,node& b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>e[i].y,e[i].h=e[i].x+e[i].y;
		hmn=min(hmn,e[i].h);
	}
	ans=m/hmn*2;
	m%=hmn;
	sort(e+1,e+n+1,cmp);
	Ans=ans;
	for(int i=1;i<=n;i++){
		if(m>=e[i].x){
			m-=e[i].x;
			ans++;
			Ans=max(Ans,ans);
			continue;
		}
		else{
			k=(e[i].x-m+hmn-1)/hmn;
			ans-=k*2;
			m+=k*hmn;
			m-=e[i].x;
			ans++;
			Ans=max(Ans,ans);
		}
	}
	cout<<Ans<<endl;
	return 0;
}
