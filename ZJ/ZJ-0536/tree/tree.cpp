#include<iostream>
#include<vector>
using namespace std;
const int N=8e3+10;
vector<int>mp[N];
int sum[N],res[N];
void f(int id){
	int flag=0;
	for(int i:mp[id]){
		if(mp[i].size()!=0){
			f(i);
			sum[id]=max(sum[id],sum[i]+1);
		}
	}
	int x=0;
	for(int i:mp[id]){
		if(mp[i].size()==0){
			x++;
			if(!flag)res[i]=1;
			flag=1;
		}
	}
	sum[id]=max(sum[id],x);
	res[id]=sum[id]+1;
	return ;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		mp[x].push_back(i);
	}
	f(1);
	int ans=0;
	for(int i=1;i<=n;i++){
		ans+=res[i];
	}
	cout<<ans<<endl;
	for(int i=1;i<=n;i++){
		mp[i].clear();
		sum[i]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		solve();
	}
}
