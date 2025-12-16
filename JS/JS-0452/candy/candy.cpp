#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
const int N=100010;
int n;
ll m,ans,res;
int minn=2e9+10;
struct node{
	int a,b,flag;
}t[N];
bool cmp(node aa,node bb){
	return aa.a<bb.a;
}
priority_queue<int,vector<int>,greater<int> > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>t[i].a>>t[i].b;
		minn=min(minn,t[i].a+t[i].b);
	}
	sort(t+1,t+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(t[i].a*2<minn&&m>=t[i].a){
			ll x=ans+m/minn*2;
			if(q.size()&&m%minn>=q.top())x++;
			res=max(res,x);
			ans++;
			m-=t[i].a;
			q.push(t[i].b);
		}
		else{
			q.push(t[i].a);
			break;
		}
	ans+=m/minn*2;
	m%=minn;
	if(m>=q.top())ans++;
	res=max(res,ans);
	cout<<res;
	return 0;
}
