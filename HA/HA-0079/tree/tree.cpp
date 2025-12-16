#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m;
int tnt=0;
int f[N],b[20][20],p[21];
vector <int> e[N];
long long ans=0,res=0;
void chk(int np){
	b[np][p[np]]=tnt;
	for(int i:e[np]){
		chk(i);
		for(int j=0;j<n;j++){
			if(b[i][j]==tnt) b[np][j]=tnt;
		}
	}
	for(int i=0;i<=n;i++){
		if(b[np][i]!=tnt){
			res+=i;
			break;
		}
	}
}

void dfs(int np,int l){
	if(np==l){
		tnt++;
		chk(1);
		ans=max(res,ans);
		res=0;
		return;
	}
	for(int i=0;i<n;i++){
		p[np+1]=i;
		dfs(np+1,l);
		p[np+1]=0;
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
	    tnt=0;
		memset(b,0,sizeof(b));
    	cin>>n>>m;
    	for(int i=2;i<=n;i++){
    		cin>>f[i];
    		e[f[i]].push_back(i);
		}
		dfs(0,n);
		cout<<ans<<endl;
		ans=0;
		for(int i=1;i<=n;i++){
			while(!e[i].empty()) e[i].pop_back(); 
		}
		
	}
	return 0;
} 
