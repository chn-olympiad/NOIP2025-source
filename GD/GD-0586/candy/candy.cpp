#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,k,hcnt;
ll m,cost1[100005],cost2[100005],minn=1e18+7,minn2=1e18+7,tmp,sum,ans;
bool vis[100005],can[100005];
struct node{
	ll v;
	friend bool operator<(node x,node y){
		return x.v>y.v;
	}
};
struct tang{
	int id;
	ll v,vr;
}arr[100005];
bool cmp(tang x,tang y){
	if(x.v==y.v) return x.vr<y.vr;
	return x.v<y.v;
}
//priority_queue<node>q;
priority_queue<node>que;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	tmp=m;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&cost1[i],&cost2[i]);
		if(cost1[i]+cost2[i]<minn||(cost1[i]+cost2[i]==minn&&cost1[i]<minn2)){
			k=i,minn2=cost1[i],minn=cost1[i]+cost2[i];
		}
	}
	for(int i=1;i<=n;i++){
		arr[i].v=cost1[i],arr[i].id=i,arr[i].vr=cost2[i];
	}
	sort(arr+1,arr+n+1,cmp);
	if(tmp-(tmp/minn)*minn>=cost1[k]) ans=max(ans,tmp/minn*2+1);
	else ans=max(ans,tmp/minn*2);
	for(int i=1;i<=n;i++){
		sum+=arr[i].v;
		if(sum>tmp) break;
		que.push((node){arr[i].vr});
		ll res=tmp-sum;
		res-=(res/minn)*minn;
		if(!que.empty()&&que.top().v<=res) ans=max(ans,i+(tmp-sum)/minn*2+1);
		else ans=max(ans,i+(tmp-sum)/minn*2);
	}
//	for(int i=1;i<=n;i++){
//		if(cost1[i]*2<minn&&k!=i){
//			vis[i]=1;
//			q.push((node){i,cost1[i]});
//		}
//	}
//	while((!q.empty())&&tmp>=q.top().v){
//		if((tmp/minn)*2>((tmp-q.top().v)/minn)*2+1) break;
//		tmp-=q.top().v;
//		can[q.top().id]=1;
//		ans++;
//		q.pop();
//	}
//	if(tmp){
//		ans+=(tmp/minn)*2;
//		tmp-=minn*(tmp/minn);
//		if(tmp){
//			for(int i=1;i<=n;i++){
//				if(vis[i]==0){
//					q.push((node){i,cost1[i]});
//				}
//				else if(vis[i]==1&&can[i]==1){
//					q.push((node){i,cost2[i]});
//				}
//			}
//			while((!q.empty())&&tmp>=q.top().v){
//				tmp-=q.top().v;
//				ans++;
//				q.pop();
//			}
//		}
//	}
	printf("%lld",ans);
	return 0;
} 

