#include<bits/stdc++.h>
using namespace std;
int n,m;
int son[8005];
vector<int>a[8005];
int cnt[8005];
int t;
int calc(int x){
	if(son[x]==0)return cnt[x]=0;
	int ans=0,ct=0;bool f=0;
	for(int v:a[x]){
		ans=max(ans,calc(v));
		if(son[v]!=0)f=1;
		else ct++;
	}
	if(!f){
		t++;
		return cnt[x]=son[x]+1;
	}else{
		t+=ct;
		return cnt[x]=ans+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T,v;
	cin>>T;
	while(T--){
		memset(son,0,sizeof(son));
		cin>>n>>m;
		for(int i=1;i<=n;i++)a[i].clear();
		for(int i=2;i<=n;i++){
			cin>>v;
			a[v].push_back(i);
			son[v]++;
		}
		t+=calc(1);
		for(int i=2;i<=n;i++){
			t+=cnt[i];
		}
		/*for(int i=1;i<=n;i++){
			cout<<i<<' '<<cnt[i]<<endl;
		}*/
		cout<<t<<endl;
		t=0;
	}
	return 0;
}
