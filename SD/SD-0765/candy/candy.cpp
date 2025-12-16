#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
using namespace std;
const int N=1e5+5,inf=2e18;
struct node{
	int x,c;
	int k;
	bool operator<(const node&y){
		return k<y.k;
	}
}a[N<<1];
int x[N],y[N];
int cnt,ans;bool vis[N];
priority_queue<pair<int,pii>,vector<pair<int,pii>>,greater<pair<int,pii>>>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;int mm=m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		a[cnt].x=x[i];a[cnt].c=1;
		a[cnt++].k=x[i];
		a[cnt].x=x[i]+y[i];a[cnt].c=2;
		a[cnt++].k=x[i]+y[i]>>1;
		q.push({x[i],{1,i}});
		q.push({y[i],{0,i}});
	}sort(a,a+cnt);
	int p[3];
	for(int i=0;i<cnt-1;i++){
		p[1]=p[2]=inf;p[a[i].c]=a[i].x;
		while(i<cnt-1&&a[i].k==a[i+1].k)
			p[a[i].c]=min(p[a[i].c],a[i].x),i++;
		i++;p[a[i].c]=min(p[a[i].c],a[i].x);
		//cout<<p[1]<<' '<<p[2]<<'\n';
		if(m>=p[2]){
			ans+=m/p[2]<<1;
			m%=p[2];
		}if(m>=p[1]){
			ans++;m-=p[1];
		}
	}int sum=0,pp;pair<int,pii>tt;
	while(!q.empty()){
		tt=q.top();q.pop();
		pp=tt.second.second;vis[pp]=1;
		if(vis[pp]){
			bool op=tt.second.first;
			if(op){
				sum+=mm/(x[pp]+y[pp]);
				mm%=(x[pp]+y[pp]);
				if(mm>=x[pp])sum++;
				break;
			}mm-=y[pp];
			if(mm>=0)sum++;
			else break;
			sum+=mm/(x[pp]+y[pp]);
			mm%=(x[pp]+y[pp]);
			if(mm>=x[pp])sum++;
			break;
		}if(!tt.second.first)continue;
		mm-=tt.first;
		if(mm>=0)sum++;
		else break;
	}cout<<max(ans,sum);
	return 0;
}
