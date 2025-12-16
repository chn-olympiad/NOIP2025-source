#include <bits/stdc++.h>
using namespace std;
#define fi first
#define sc second
#define pli pair<long long,int>
#define pii pair<int,int>
const int N=1e5+5;
int n,a[N],b[N],id;
long long m,ans,v,mn=1e18,sum[N];
priority_queue<pli,vector<pli>,greater<pli> >q;
bool f[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		q.push({a[i],i});
		sum[i]=a[i]+b[i];
		if(sum[i]<mn){
			mn=sum[i];
		}
	}
	while(q.size()>=2&&m>0){
		int v1=q.top().fi,x1=q.top().sc;
		q.pop();
		int v2=q.top().fi,x2=q.top().sc;
		q.pop();
		long long tmp=v1+v2;
		if(tmp>mn||m<tmp){
			q.push({v1,x1});
			q.push({v2,x2});
			break;
		}
		ans+=2;
		m-=tmp;
		if(f[x1]){
			q.push({a[x1],x1});
			f[x1]=0;
		}else{
			q.push({b[x1],x1});
			f[x1]=1;
		}
		if(f[x2]){
			q.push({a[x2],x2});
			f[x2]=0;
		}else{
			q.push({b[x2],x2});
			f[x2]=1;
		}
	}
	long long tmp=m/mn*2;
	ans+=tmp;
	m-=tmp/2*mn;
	while(m>0){
		int x=q.top().sc,v=q.top().fi;
		q.pop();
		if(m-v<0) break;
		m-=v;
		++ans;
		if(f[x]){
			q.push({a[x],x});
			f[x]=0;
		}else{
			q.push({b[x],x});
			f[x]=1;
		}
	}
	cout<<ans;
	return 0;
} 
