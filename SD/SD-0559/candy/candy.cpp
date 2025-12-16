#include<bits/stdc++.h>
#define int long long
#define pii pair<double,double> 
#define piii pair<pii,double>
using namespace std;
const int N=1e5+10,mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
priority_queue<pii,vector<pii>,greater<pii> > q;
priority_queue<piii,vector<piii>,greater<piii> > q1; 
int n,m;
int f;
bool fl;
pii p[N];
int ans; 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i].first>>p[i].second;
		if(p[i].first!=p[i].second) fl=1;
		q.push({p[i].first+p[i].second,i});
		q1.push({{p[i].first,i},1});
	}
	if(!fl){
		int s=q.top().first;
		while(m>=s){
			m-=s;
			ans+=2;
		}
		if(m){
			while(m>=s/2){
				m-=s/2;
				ans++;
			}
		}
		cout<<ans;
		return 0;
	}
	while(m){
		double t=q1.top().first.first;//第一个价格的最小 
		int idx1=q1.top().first.second;//最小的第一个价格的编号 
		double k=q1.top().second;//最小的第一个价格的种类 
		double mi_sum=q.top().first;//最小的价格和 
		int idx=q.top().second;//最小的价格和的编号 
		if((t<=mi_sum/2&&m>=t)||(m<mi_sum&&m>=t)){
			m-=t;
			ans++;
			q1.pop();
			if(k==1)q1.push({{p[idx1].second,idx1},2});
			else q1.push({{p[idx].first,idx1},1});
		}
		while(m>=mi_sum){
			m-=mi_sum;
			ans+=2;
		}
		if(m<t&&m<mi_sum){
			cout<<ans;
			return 0;
		}
	}
	cout<<ans;
	return 0;
}
