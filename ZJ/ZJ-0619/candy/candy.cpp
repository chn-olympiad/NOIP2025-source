//True
#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100005][2];
long long sum[100005];
long long ans;
priority_queue<pair<long long,long long> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		q.push(make_pair(-a[i][0]-a[i][1],i+n));
		q.push(make_pair(-a[i][0]*2,i));
	}
	while(m>0){
		pair<long long,long long> pa=q.top();
		q.pop();
		long long v=-pa.first,i=pa.second;
		if(i>n){
			if(m>=v){
				int t=m/v;
				m-=v*t;
				ans+=2*t;
			}
		}else{
			if(m<v/2){
				break;
			}
			m-=v/2;
			ans++;
			if(v==a[i][0]*2) q.push(make_pair(-a[i][1]*2,i));
			else q.push(make_pair(-a[i][0]*2,i));
		}
//		cout<<m<<"\n";
	}
	cout<<ans;
	return 0;
}
