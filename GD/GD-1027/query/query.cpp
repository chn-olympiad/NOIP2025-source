#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,a[50005],Q,anss[1025][50001],num[50005];
vector<int> Insert[50005],Delete[50005];
set<int> s;
deque<int> q;
signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	memset(anss,-63,sizeof(anss));
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>Q;
	for(int i=1,l,r;i<=Q;i++){
		cin>>l>>r;
		Insert[l].push_back(i),Delete[r+1].push_back(i);
	}
	for(int i=1;i<=n;i++){
		for(int j:Insert[i]) s.insert(j);
		for(int j:Delete[i]) s.erase(j);
		if(!s.size()) continue;
		int sum=0;
		for(int j=1;j<i;j++) sum+=a[j],num[j]=0;
		for(int j=i;j<=n;j++)
			sum+=a[j],sum-=a[j-i],num[j]=sum;
		while(!q.empty()) q.pop_back();
		for(int j=n;j>=1;j--){
			if(j<i) num[j]=num[i];
			while(!q.empty()&&num[q.back()]<num[j]) q.pop_back();
			q.push_back(j);
			if(q.front()-j+1>i) q.pop_front();
			int w=num[q.front()];
			for(auto k=s.begin();k!=s.end();k++)
				anss[*k][j]=max(anss[*k][j],w);
		}
	}
	for(int i=1;i<=Q;i++){
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			unsigned long long www=anss[i][j]*j;
			ans^=www;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
