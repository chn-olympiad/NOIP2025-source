#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
typedef long long ll;
const int N=8008;
int T,n,m,d[N];
vector<int> a[N];
ll f[N],s[N],ans;
bool cmp(int x,int y){
	return a[x].size()>a[y].size();
}
void solve1(){
	int v;
	sort(a[1].begin(),a[1].end(),cmp);
	for (unsigned int i=0;i<a[1].size();++i){
		v=a[1][i];
		//ans+=(i==0)*(a[v].size()+2);
		ans+=(a[v].size()+2-(a[v].size()==0));
	}
	ans+=a[a[1][0]].size()+2;
	cout<<ans<<'\n';
}
void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;++i)a[i].clear();
	int x;ans=0;
	for (int i=2;i<=n;++i){
		cin>>x;
		a[x].push_back(i);
		d[i]=d[x]+1;
	}
	solve1();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while (T--)solve();
	cout.flush();
	fclose(stdin);fclose(stdout);
	return 0;
}