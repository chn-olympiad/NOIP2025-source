#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;

int ans;
int n,m;
int x[100086],y[100086];
priority_queue<pii,vector<pii>,greater<pii> >q;
priority_queue<pii,vector<pii>,greater<pii> >q2;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1; i <=n; ++i){
		cin>>x[i]>>y[i];
		q.push(make_pair(x[i],i));
		q2.push(make_pair(x[i]+y[i],i+2*n));
	}
	while(m){
		pii cur = q.top();
		q.pop();
		pii cur2 = q.top(); 
		pii cur3 = q2.top();
		int s1 = cur.second,c1 = cur.first;
		int s2 = cur2.second,c2 =cur2.first;
		int s3 = cur3.second,c3 = cur3.first;
		if(m<c1)break;
		if(c3<= c1+c2&&c3<=m){
			q.push(cur);
			ans+=2;
			m-=c3; 
		}
		else{
			ans++;
			m-=c1;
			if(s1 <=n)q.push(make_pair(y[s1],s1+n));
			else q.push(make_pair(x[s1-n],s1-n));
		}
	}
	cout<<ans<<"\n";
	return 0;
}
