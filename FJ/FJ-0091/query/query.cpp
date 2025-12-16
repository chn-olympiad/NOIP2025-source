#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//const int N=3e3+5;
const int N=5e4+5;
const int M=3e3+5;
const int Q=1030;
int n,m,T;
ll a[N],s[N];
//ll s1[M][M];
ll mp[Q][N];
vector<int>qry[N];
ll st[17][N];
int lg[N];
ll query(int l,int r){
	int k=lg[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
void work(int len){
	if(qry[len].empty()) return;
	m=n-len+1;
	lg[1]=0;
	for(int i=2;i<=m;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=m;i++) st[0][i]=s[i+len-1]-s[i-1];
	for(int i=1;i<=lg[m];i++)
		for(int j=1;j+(1<<i)-1<=m;j++)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
	for(int id:qry[len]){
		for(int i=1;i<=n;i++)
			mp[id][i]=max(mp[id][i],query(max(i-len+1,1),min(i,m)));
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>T;
	for(int id=1,L,R;id<=T;id++){
		cin>>L>>R;
		for(int i=L;i<=R;i++) qry[i].push_back(id);
		for(int i=1;i<=n;i++) mp[id][i]=-1e18;
	}
	for(int i=1;i<=n;i++) work(i);
	ull ans;
	for(int i=1;i<=T;i++){
		ans=0;
		for(int j=1;j<=n;j++) ans^=(ull)j*(ull)mp[i][j];
		cout<<ans<<"\n";
	}
	return 0;
}
