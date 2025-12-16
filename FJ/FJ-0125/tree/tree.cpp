#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
const int M=810;
vector<int> tr[N];
int d[N],n,m,t;
int mex(int x){
	for(int i=0;i<=n;i++){
		if(((x>>i)&1)==0) return i;
	}
	return n+1;
}
int f[23][1<<23];
void dp(int x){
	int zy[1<<23];
	for(int i=0;i<=n;i++) f[x][1<<i]=0;
	for(auto y:tr[x]){
		dp(y);
		for(int i=1;i<(1<<(n+1));i++) zy[i]=f[x][i];
		for(int i=1;i<(1<<(n+1));i++){
			for(int j=1;j<(1<<(n+1));j++){
				f[x][j|i]=max(f[x][j|i],zy[j]+f[y][i]);
			}
		}
	}
	for(int i=1;i<(1<<(n+1));i++) f[x][i]+=mex(i);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		for(int i=1;i<=n;i++) tr[i].clear();
		cin>>n>>m;
		//cout<<-1<<endl;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			tr[x].push_back(i);
		}
		memset(f,-0x3f,sizeof(f));
		dp(1);
		int ans=-1;
		for(int i=1;i<(1<<(n+1));i++) ans=max(ans,f[1][i]);
		cout<<ans<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
