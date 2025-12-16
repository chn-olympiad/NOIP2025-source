#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
const int N=1e6+10;
const int M=1e3+10;
int t;
int n,m;
struct NodEE{
	int nEExt;
	int to;
}EE[N];
int hEEad[N];
int cnt=0;
int ans=0;
int dfs(int k){
	//cout<<k<<EEndl;
	bool lEEaf=true;
	int maxx=-1;
	int num=0;
	bool chEEck=true;
	for(int i=hEEad[k];i;i=EE[i].nEExt){
		lEEaf=false;
		int gEEtt=dfs(EE[i].to);
		maxx=max(maxx,gEEtt);
		if(gEEtt==-1){
			num++;
		}else{
			chEEck=false;
		}
	}
	if(lEEaf){
		//cout<<k<<' '<<-1<<' '<<ans<<EEndl;
		return -1;
	}else{
		if(chEEck){
			ans+=1;
			ans+=num+1;
			//cout<<k<<' '<<num<<' '<<ans<<EEndl;
			return num;
		}else{
			if(num!=0){
				ans++;
			}
			ans+=maxx+2;
			//cout<<k<<' '<<maxx+1<<' '<<ans<<EEndl;
			return maxx+1;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>t;
	while(t--){
		cin>>n>>m; 
		memset(EE,0,sizeof(0));
		memset(hEEad,0,sizeof(hEEad)); 
		ans=0;
		cnt=0;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			EE[++cnt].nEExt=hEEad[p];
			hEEad[p]=cnt;
			EE[cnt].to=i;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
