#include<bits/stdc++.h>
#define int long long
using namespace std;
int qwer1fsdd;
int n,m;
int p[8005];
vector<int>s[8005];
int t[8005],q[8005];
int ans,res;
void dfs(int k){
	bool f=true;
	int cnt=0;
	for(auto i:s[k]){
		if(s[i].size()==0){
			cnt++;
			continue;
		}
		f=false;
		dfs(i);
		t[k]=max(t[k],t[i]+1);
	}
	t[k]+=cnt;
	if(f)ans+=1;
}
void dfs2(int k){
	int cnt=0,mx=0;
	t[k]=1;
	for(auto i:s[k]){
		if(s[i].size()==0){
			cnt++;
			continue;
		}
		dfs2(i);
		t[k]+=t[i];
		if(t[i]>t[mx]){
			mx=i;
		}
	}
	t[k]+=cnt;
	q[k]=t[k]+q[mx];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> qwer1fsdd;
	while(qwer1fsdd--){
		ans=0;
		for(int i=1;i<=n;i++){
			t[i]=0;
			s[i].clear();
		}
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >> p[i];
			s[p[i]].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			if(s[i].size()>0)ans+=t[i]+1;
		}
		res=ans;ans=1;
		memset(t,0,sizeof(t));
		dfs2(1);
		cout << max(q[1]+1,res) << "\n";
	}
	return 0;
}
