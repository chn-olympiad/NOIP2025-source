#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>

#define ll long long
using namespace std;
typedef pair<ll,ll> P;
typedef pair<ll,P> PII;
const int N=1e5+10;

ll n,m;
P p[N];

bool cmp(const P &x,const P &y){
	return x.first+x.second<y.first+y.second;
}

void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&p[i].first,&p[i].second);
	sort(p+1,p+1+n,cmp);
//	for(int i=1;i<=n;i++) cerr<<p[i].first<<" "<<p[i].second<<"\n";
	ll minn=p[1].first+p[1].second;
	ll num=m/minn*2,tmp=m/minn;
	m%=minn;
	if(m){
		sort(p+1,p+1+n);
		ll cnt=0,sum=0;
		for(int i=1;i<=n;i++){
			if(sum+p[i].first<=m){
				sum+=p[i].first;
				cnt++;
				if(tmp&&cnt==2&&sum<minn){
					tmp--;
					cnt=0;
					m+=minn-sum;
					sum=0;
				}
			}
			else{
				m-=sum;
				num+=cnt;
				priority_queue<PII,vector<PII>,greater<PII> > q;
				for(int j=1;j<i;j++){
					q.push({p[j].second,{j,2}});
				}
				q.push({p[i].first,{i,1}});
				while(m>=q.top().first){
					m-=q.top().first;
					num++;
					int id=q.top().second.first; q.pop();
					if(q.top().second.second&1) q.push({p[id].second,{id,2}});
					else q.push({p[id].first,{id,1}});
				}
				break;
			}
		}
		num+=m/minn*2;
	}
	printf("%lld",num);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
//	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
