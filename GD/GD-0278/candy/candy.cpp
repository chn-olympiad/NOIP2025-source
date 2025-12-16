#include<cstdio>
#include<queue>
#include<algorithm>
using namespace std;
const int N=1e5+5,inf=1e9;
#define ll long long
int n,mx=0; ll m,ans,c[N][2],lt; bool b[N];
struct Candy{ll val,nx; int ty,id;};
bool operator<(Candy a,Candy b){
	if(a.val!=b.val) return a.val>b.val;
	return a.nx>b.nx;
}
priority_queue<Candy>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m); m<<=1;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&c[i][0],&c[i][1]);
		c[i][0]<<=1; c[i][1]<<=1;
		q.push((Candy){(c[i][0]+c[i][1])/2,c[i][0],1,i});
		q.push((Candy){c[i][0],c[i][1],0,i});
	}
	while(!q.empty()){
		Candy t=q.top(); q.pop();
		if(m<t.val) break;
		if(t.ty){
//			printf(":%lld %lld\n",t.nx/2,t.val-t.nx/2);
			if((m/t.val)%2==1){
				ans+=m/t.val-1;
				m=m-(m/t.val-1)*t.val;
			}else{
				ans+=m/t.val;
				m=m%t.val;
			}
			if(!t.id) q.push({t.nx,t.val*2-t.nx,0,t.id});
			else q.push({t.val*2-t.nx,t.nx,0,t.id});
		}else{
//			printf(":::%lld %lld\n",t.val/2,t.nx/2);
			++ans; m-=t.val; b[t.id]^=1;
			q.push((Candy){t.nx,t.val,0,t.id});
		}
	}
	printf("%lld",ans);
	return 0;
}
