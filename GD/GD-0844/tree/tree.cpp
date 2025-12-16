#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t;
int n,m;
int f[N];
vector<int> v[N];
int ans[N],sum;
void dfs(int now,int fa){
	if(v[now].size()==0){
		ans[now]=1;
		sum+=ans[now];
		return;
	}
	for(int i=0;i<v[now].size();i++){
		dfs(v[now][i],now);
		ans[now]+=ans[v[now][i]];
	}
	sum+=ans[now]-v[now].size()+2;
	cout<<now<<" "<<ans[now]<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			f[i]=x;
			v[x].push_back(i);
		}
		if(m==n-1){
			long long ans=0;
			for(int i=1;i<=n;i++){
				ans+=i;
			}
			cout<<ans<<endl;
		}else if(m==0){
			cout<<1<<endl;
		}else if(m==1){
			cout<<n+1<<endl;
		}else if(m==2){
			memset(ans,0,sizeof(ans));
			sum=0;
			dfs(1,0);
			cout<<sum<<endl;
		}
		t--;
	}
	return 0;
}
