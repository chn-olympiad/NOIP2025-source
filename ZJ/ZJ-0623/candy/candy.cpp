#include<bits/stdc++.h>
#define speed_up ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define endl "\n"
#define round(x,y) fixed<<setprecision(y)<<x
#define N 100005
using namespace std;
typedef long long ll;
typedef pair<ll,ll> P;
struct cy{
	ll idx,val;
}sp[N];
ll n,m,ans=0;
bool cmp1(cy x,cy y){
	return x.val<y.val;
}
vector<P>vec;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	speed_up;
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		P p;
		cin>>p.first>>p.second;
		vec.push_back(p);
		sp[i].idx=i;
		sp[i].val=p.first+p.second;
	}
	sort(sp+1,sp+1+n,cmp1);
	stack<P>reg;
	for(ll i=1;i<=n;i++){
		if(m==0) break;
		while(m>0&&m>=sp[i].val){
			m-=sp[i].val;
			ans+=2;	
			reg.push({m,ans});
		}
	}
	reg.push({m,ans});
	while(!reg.empty()){
		ll budget=reg.top().first,res=reg.top().second;
		reg.pop();
		priority_queue<P,vector<P>,greater<P> >q;
		for(ll i=0;i<vec.size();i++) q.push(vec[i]);
		while(budget>0){
			P tmp=q.top();
			q.pop();
			if(budget<tmp.first){
				break;	
			}else{
				budget-=tmp.first;
				res++;
				swap(tmp.first,tmp.second);
				q.push(tmp);
			}
		}
		ans=max(ans,res);	
	}	
	cout<<ans;
	return 0;
}
