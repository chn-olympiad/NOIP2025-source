#include<cstdio>
#include<utility>
#include<algorithm>
#include<queue>
using namespace std;
const int N=1e5+5;
int bought[N];
long long x[N],y[N],back[N],top;
struct node{
	int n;long long p;
	int t;
}p[N*2];
bool cmp(node a,node b){
	if(a.p!=b.p) return a.p<b.p;
	return a.t<b.t;
}
priority_queue<pair<long long,int> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,ans=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		p[i*2-1]={i,x[i]*2,1};
		p[i*2]={i,x[i]+y[i],2};
	}
	sort(p+1,p+n*2+1,cmp);
	for(int i=1;i<=n*2;i++){
		if(p[i].t==1&&x[p[i].n]<=m&&bought[p[i].n]==0){
			while(!q.empty()){
				if(bought[q.top().second]) q.pop();
				else{
					pair<long long,int> t=q.top();
					if(t.second==p[i].n) break;
					if(t.first>=p[i].p/2){
						bought[t.second]=1;q.pop();
						back[++top]=x[t.second];
						m+=t.first;ans--;
					}
					else break;
				}
			}
			m-=x[p[i].n];++ans;bought[p[i].n]=1;
			back[++top]=x[p[i].n];
		}
		if(p[i].t==2&&p[i].p<=m){
			ans+=(m/p[i].p)*2;m%=p[i].p;
			if(m+back[top]>=p[i].p) {
				--ans;m+=back[top--];
				ans+=(m/p[i].p)*2;m%=p[i].p;
			}
			if(!bought[p[i].n]) q.push({y[p[i].n],p[i].n});
			
		}
	//	printf("%d %d %d %d %d %d \n",i,ans,x[p[i].n],y[p[i].n],p[i].t,m);
	}
	printf("%lld",ans);
	return 0;
}
