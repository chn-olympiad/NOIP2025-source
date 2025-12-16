#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+5,mod=998244353;
ll n,m,sum=0;
struct node{
	ll x,y;
}candys[N];
operator<(const pair<double,node>& __x, const pair<double,node>& __y)
    { return __x.first > __y.first;}
priority_queue<pair<double,node>>q;//价格,(编号,1&2&3)//第一个，第二个，整套 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (ll i=1;i<=n;i++){
		scanf("%lld%lld",&candys[i].x,&candys[i].y);
		//cout<<" "<<(candys[i].x+candys[i].y)/2.0;
		q.push({candys[i].x,{i,1}});
		q.push({ (candys[i].x+candys[i].y)/2.0 , {i,3}});
	}
	while (m>0 and !q.empty()){
		pair<double,node> t=q.top();q.pop();
		double pr=t.first;
		ll mark=t.second.x,ty=t.second.y;
		if (pr>m)break;
		if (ty==1 or ty==2){
			sum+=1;
			if (ty==1) q.push({candys[mark].y,{mark,2}});
			else if (ty==2) q.push({candys[mark].x,{mark,1}});
			m-=pr;	
		}else if (ty==3){
			pr*=2;//总价 
			ll num=floor(m/pr);
			if (num>=1){
				sum+=(num*2);
				m-=pr*num;
			}
		}
	}
	printf("%lld",sum);
	return 0;
}
/*
我是最棒的~虽然鄙人技术较差
OI无憾！ 
*/
