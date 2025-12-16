#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll m,ans;
int n;
ll x[N],y[N];
struct node{
	int id;
	ll w;
	bool operator <(const node &A)const{
		if(w==A.w){
			return id>A.id;
		}
	    return w<A.w;
	}
};
priority_queue<node>q;
int main(){
	freopen("candy6.in","r",stdin);
//	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;    i++){
		scanf("%lld%lld",x+i,y+i);
		q.push({0,-(x[i]*2)});
		q.push({1,-x[i]-y[i]});
	}
	while(!q.empty()){
		auto now=q.top();
		q.pop();
		now.w=-now.w;
		if(now.id==0)now.w/=2;
		printf("now.w:%d   m:%lld\n",now.w,m);
		if(now.id==0){
			cout<<"diyi:";
			if(now.w>m)break;
			ans++;
		    m-=(now.w);
		}else{
			cout<<"dier:";
			if(now.w>m){
				continue;
			}
			ll sum=(m/now.w);
			m-=sum*now.w;
			ans+=sum*2;
			printf("\n nowbuy:%lld    spend:%lld\n",sum,sum*now.w);
			
			q.pop();
		}
		cout<<ans<<endl;
	}
	printf("%lld",ans);
	
	return 0;
}
