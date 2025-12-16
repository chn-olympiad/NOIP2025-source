#include<bits/stdc++.h>
#define endl "\n"
#define ll long long
using namespace std;
const int N=1e5+5;
struct node{
	ll x,y,w,pos;
}a[N];
bool cmp1(node b,node c){
	return b.w<c.w;
}
struct ed{
	ll val,pos;
	bool operator < (const ed &x) const{
		return val>x.val;
	}
};
ll n;
ll m,ans;
ll v1[N],v2[N];
priority_queue <ed> q1;
bool use[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		q1.push((ed){x,i});
		v1[i]=x,v2[i]=y;
		a[i].x=x,a[i].y=y,a[i].pos=i;
		a[i].w=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	if(n==1){
		ans=(m/a[1].w)*2;
		m%=a[1].w;
		if(m>=a[1].x) ans++;
		cout<<ans<<endl;
		return 0;
	}
	memset(use,0,sizeof(use));
//	m=1e18;
	while(m>=0&&!q1.empty()){
		if(q1.size()<2) break;
		ed k1=q1.top();q1.pop();
		ed k2=q1.top();q1.pop();
		//cout<<k1.val<<" "<<k2.val<<" "<<a[1].w<<endl;
		if(k1.val+k2.val<a[1].w){
			if(m<(k1.val+k2.val)) 
				break;
			ans+=2;
			use[k1.pos]=use[k2.pos]=1;
			m-=(k1.val+k2.val);
		} 
		else 
			break;
	}
//	cout<<m<<endl;
	ans+=(m/a[1].w)*2;
	m%=a[1].w;
	for(int i=1;i<=n;i++){
		if(use[i]) {
			if(m>=v2[i]) {
				ans++;
				break;
			}
		}
		else {
			if(m>=v1[i]) {
				ans++;
				break;
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}




