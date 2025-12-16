#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,x[N],y[N],l=0x3f3f3f3f3f3f3f,sum,ans,mn=0x3f3f3f3f3f3f3f;
bool s[N];
struct node{
	int id,x;
	bool type;
	 operator > (node r) const{
		return x>r.x;
	}
};
priority_queue<node,vector<node>,greater<node> > pq;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]),l=min(l,x[i]+y[i]);
		node tmp;
		tmp.id=i,tmp.type=0,tmp.x=x[i];
		pq.push(tmp);	
	}
	sort(x+1,x+1+n);
	while(!pq.empty()){
		sum+=pq.top().x,ans++;
		if(sum>m||(double)(pq.top().x)>l/2.0){
			ans--,sum-=pq.top().x;
			break;
		}
		node tmp1,tmp2;
		tmp1.id=tmp2.id=pq.top().id;
		tmp1.type=tmp2.type=!pq.top().type;
		tmp1.x=x[tmp1.id],tmp2.x=y[tmp2.id];
		pq.pop();
		if(!tmp1.type) pq.push(tmp1); 
		else pq.push(tmp2);
		
	}
	ans+=(m-sum)/l*2;
	int cnt=0;
	while(!pq.empty()){
		cnt+=pq.top().x,ans++;
		if(cnt>(m-sum)%l){
			ans--,cnt-=pq.top().x;
			break;
		}
		node tmp1,tmp2;
		tmp1.id=tmp2.id=pq.top().id;
		tmp1.type=tmp2.type=!pq.top().type;
		tmp1.x=x[tmp1.id],tmp2.x=y[tmp2.id];
		pq.pop();
		if(!tmp1.type) pq.push(tmp1); 
		else pq.push(tmp2);
	}
	printf("%lld\n",ans);
	return 0;
} 
