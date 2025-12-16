#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=1e18,t;
priority_queue<pair<int,int> >q;
pair<int,int>a[100005];
vector<int>v;
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		long long x=(a[i].first+a[i].second);
		minn=min(minn,x);
		
		q.push({-a[i].first,1});
	}
	q.push({-minn,0});
	while(m>=0){
		int x=q.top().first,y=q.top().second;
		if(m+x<0)break;
		if(y==1){
			q.pop();
			m+=x;
			ans++;
			v.push_back(x);
		}else{
			ans+=m/minn*2;
			m%=minn;
			break;
		}
	}
	sort(v.begin(),v.end());
	int len=v.size();
	for(int i=0;i<len;i++){
		if(i!=len-1&&(m-(v[i]+v[i+1]))/minn>=1&&(-(v[i]+v[i+1]))>=minn){
			ans-=2;
			m-=(v[i]+v[i+1]);
			i++;
		}else if((m-v[i])/minn>=1){
			m-=v[i];
			ans--;
		}else break;
		ans+=m/minn*2;
		m%=minn;
		t=i;
	}
	for(int i=len-1;i>=0;i--){
		if(i<=t&&m+v[i]>=0){
			ans++;
			m+=v[i];
		}
	}
	cout<<ans;
	return 0;
}
