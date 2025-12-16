#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
int n,a,b,c,d,sum=INT_MAX;
long long m,ans;
struct v{
	int fi,se;
}x[maxn];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%d%d",&x[i].fi,&x[i].se);
		sum=min(sum,x[i].fi+x[i].se);
		q.push({x[i].fi,i});
	}
	while(!q.empty()&&m>=q.top().first){
		a=q.top().first;
		b=q.top().second;
		q.pop();
		c=q.top().first;
		d=q.top().second;
		q.pop();
		if(a+c>sum){
			ans+=m/sum*2;
			m%=sum;
			if(a<=m){
				ans++;
			}
			break;
		}
		q.push({c,d});
		m-=a;
		ans++;
		if(x[b].fi==a){
			q.push({x[b].se,b});
		}
		else{
			q.push({x[b].fi,b});
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
