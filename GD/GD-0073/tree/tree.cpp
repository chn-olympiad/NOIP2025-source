#include<iostream>
#include<string>
#include<vector>
using namespace std;
const int N=8e3+10;
int n,m,sz[N],res[N],a[N],ret,stt[N];
basic_string<int> road[N];
void dfs(int x){
	res[x]=0;
	stt[x]=0;
	for(auto& i:road[x]){
		dfs(i);
		stt[x]|=stt[i];
		res[x]+=res[i];
	}
	stt[x]|=(1<<a[x]);
	for(int i=0;stt[x]&(1<<i);i++)res[x]++;
}
void tdr(int x){
	// cerr<<x<<'\n';
	if(x>n){
		dfs(1);
		ret=max(ret,res[1]);
		return;
	}
	for(int i=0;i<n;i++)a[x]=i,tdr(x+1);
}
void run(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)road[i].clear();
	for(int i=2,x;i<=n;i++){
		cin>>x;
		road[x]+=i;
	}
	tdr(1);
	cout<<ret<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--)run();
}