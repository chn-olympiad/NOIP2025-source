#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005],L[1025],R[1025];
int64_t s[50005];
uint64_t ans;
bool fl1=1,fl2=1;
namespace sub1{
	deque<pair<int64_t,int>>qu;
	void solve(){
		for(int o=1;o<=q;o++){
			qu.clear(),ans=0;
			for(int i=1;i<=n;i++){
				if(i+L[o]-1<=n){
					int64_t val=s[i+L[o]-1]-s[i-1];
					while(!qu.empty()&&qu.back().first<=val)
						qu.pop_back();
					qu.emplace_back(val,i);
				}
				while(!qu.empty()&&qu.front().second+L[o]-1<i)
					qu.pop_front();
				ans^=i*(uint64_t)qu.front().first;
			}
			cout<<ans<<'\n';
		}
	}
}
namespace sub2{
	int64_t mx[50005][33];
	vector<vector<int64_t>>f[50005];
	deque<pair<int64_t,int>>qu;
	void solve(){
		for(int len=1;len<=32;len++){
			qu.clear();
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					int64_t val=s[i+len-1]-s[i-1];
					while(!qu.empty()&&qu.back().first<=val)
						qu.pop_back();
					qu.emplace_back(val,i);
				}
				while(!qu.empty()&&qu.front().second+len-1<i)
					qu.pop_front();
				mx[i][len]=qu.front().first;
			}
		}
		for(int i=1;i<=n;i++){
			f[i].resize(33);
			for(int j=1;j<=32;j++){
				f[i][j].resize(33-j),f[i][j][0]=mx[i][j];
				for(int k=1;k<=32-j;k++)
					f[i][j][k]=max(f[i][j][k-1],mx[i][j+k]);
			}
		}
		for(int o=1;o<=q;o++){
			ans=0;
			for(int i=1;i<=n;i++)
				ans^=i*uint64_t(f[i][L[o]][R[o]-L[o]]);
			cout<<ans<<'\n';
		}
	}
}
int main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
		cin>>L[i]>>R[i],fl1&=(L[i]==R[i]),fl2&=(R[i]<=32);
	if(fl1)
		sub1::solve();
	else if(fl2)
		sub2::solve();
	return 0;
}