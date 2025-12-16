#include<bits/stdc++.h>
using namespace std;
int n,m,t,ans;
int s[8800][8800];//第p[i]个节点的子节点 i
int len[8800];
int p[8800];
int maxw(int fa){
	if(len[fa]==0){
		return 0;
	}
	bool flag=false;
	int lenn=0;
	for(int i=1;i<=len[fa];i++){
		int w=maxw(s[fa][i]);
		if(w!=0) flag=true;
		ans+=w+1;
		lenn=max(lenn,w);
	}
	if(!flag) ans+=len[fa]+1;
	return ++lenn;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>n>>m;
	while(t--){
		for(int i=2;i<=n;i++){
			cin>>p[i];
			s[p[i]][++len[p[i]]]=i;
		}
		ans=0;
		cout<<maxw(1)+ans-1<<"\n";
	}
	return 0;
} 
