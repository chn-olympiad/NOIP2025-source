#include <iostream>
#include <vector>
#include <cstring>
#define int long long
using namespace std;
bool st;
const int N=14;
const int INF=0x3f3f3f3f;
int f[N][(1<<N)];
vector<int> v[N];
int n,m;
int siz[N];
int val[(1<<N)];
int cnt[(1<<N)];
int p[N];
int t[(1<<N)]; 
bool ed;
//void output(int x){
//	for(int j=0;j<n;j++){
//		cout<<((x>>j)&1)<<' ';
//	}
//	cout<<"\n";
//}
void dfs(int x,int fa){
	for(int j=0;j<n;j++){
		f[x][(1<<j)]=0;
	}
	siz[x]=1;
	for(int i=0;i<v[x].size();i++){
		int to=v[x][i];
		dfs(to,x);
		for(int j=(1<<n)-1;j>=0;j--){
			t[j]=f[x][j];
		}
		for(int j=(1<<n)-1;j>=1;j--){
			for(int k=(1<<n)-1;k>=1;k--){
				if(cnt[j]<=siz[x]&&cnt[k]<=siz[to]){
					f[x][j|k]=max(f[x][j|k],t[j]+f[to][k]);
//					cout<<x<<" "<<to<<" "<<(f[x][j]+f[to][k])<<"\n";
//					output((j|k));
//					output(j);
//					output(k);
//					cout<<(f[x][j]+f[to][k])<<"***\n";
				}
			}
		}
		siz[x]+=siz[to];
	}
//	cout<<x<<":\n";
	for(int j=0;j<(1<<n);j++){
		if(siz[x]>=cnt[j]){
			f[x][j]+=val[j];
//			for(int k=0;k<n;k++){
//				if((j>>k)&1){
//					cout<<k<<" ";
//				}
//			}
//			cout<<f[x][j]<<"***\n";
		}
		else{
			f[x][j]=-INF;
		}
//		cout<<x<<' '<<j<<' '<<f[x][j]<<"***\n"; 
	}
//	cout<<x<<' '<<siz[x]<<"***\n";
}
signed main(){
//	cerr<<(&st-&ed)/(1024.0*1024.0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	for(int j=0;j<(1<<N);j++){
		for(int qwq=0;qwq<N;qwq++){
			if(((j>>qwq)&1)==0){
				val[j]=qwq;
//				cout<<j<<' '<<val[j]<<"***\n";
				break;
			}
		} 
		for(int qwq=0;qwq<N;qwq++){
			if((j>>qwq)&1){
				cnt[j]++;
			}
		} 
	}
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			for(int j=0;j<(1<<n);j++){
				f[i][j]=-INF;
			}
		}
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			v[p[i]].push_back(i);
		}
		dfs(1,0);
		int ans=0;
		for(int j=0;j<(1<<n);j++){
			if(n>=cnt[j]){
				ans=max(ans,f[1][j]);
			} 
		}
		cout<<ans<<"\n";
	}
	return 0;
}
