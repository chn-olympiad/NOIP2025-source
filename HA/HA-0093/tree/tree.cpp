#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N=8e3+10;

map<int,int> mp;

int fa[N];
int t;
int n,m;

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t-->0){
		mp.clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			if(fa[i]==1) mp[i]=0;
			mp[fa[i]]++;
		}
		int ans=0;
		int maxn=0;
		for(auto i : mp){
			if(i.first == 1) continue;
			if(i.second!=0)ans=ans+i.second+2;
			else ans=ans+i.second+1;
			maxn=max(maxn,i.second+1);
		}
		ans=ans+maxn+1;
		cout<<ans<<"\n"; 
	}
	return 0;
}
/*
1
5 2
1 1 2 2 
*/