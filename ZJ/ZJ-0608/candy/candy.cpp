#include<bits/stdc++.h>
#define N 100010
using namespace std;
typedef long long ll;
const int M = 1e9+5;
int n;
int x[N],y[N];
ll m;
int t[N];
ll ans;
ll f[N<<2];//goodbye OI!
void dfs(int cur,int cnt){
	if(cur<0)return;
	if(cnt>ans)ans=cnt;
	for(int i=1;i<=n;i++){
		int tmp=!t[i]?x[i]:y[i];
		cur-=tmp;cnt+=1;
		t[i]=1-t[i];
		dfs(cur,cnt);
		cur+=tmp;cnt-=1;
		t[i]=1-t[i];
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag=true;
	if(m==0){cout<<0;return 0;}
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])flag=false;
	}
	if(flag){
		for(int i=1;i<=n;i++){
			for(int j=x[i];j<=m;j++)
				f[j]=max(f[j],f[j-x[i]]+1);
		}
		for(int i=1;i<=m;i++)ans=max(ans,f[i]);
	}else{
		dfs(m,0);
	}
	cout<<ans;
	return 0;
}