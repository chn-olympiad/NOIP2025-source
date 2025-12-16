#include<bits/stdc++.h>
using namespace std;
const int RP = 2e9;
const int MAXN = 8e3+5;
int t,n,m,cnt,f[MAXN],s[MAXN],ans,x,la[MAXN],g[MAXN];
queue < int > S[MAXN];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans = 0;
		memset(la,0,sizeof(la));
		memset(s,0,sizeof(s));
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		f[1] = 1;
		cin>>n>>m;
		for(int i = 2;i <= n;i++){
			cin>>f[i];
			s[f[i]]++;
			S[f[i]].push(i);
		}
		for(int i = 1;i <= n;i++){
			if(s[i] == 0){
				x = f[i];
				g[1]++;
				while(x != 1){
					g[x]++;
					x = f[x];
				}
				g[i] = la[f[i]];
				la[f[i]]++;
			}
		}
		for(int i = n;i >= 1;i--){
			while(!S[i].empty()){
				g[i] = max(g[i],g[S[i].front()]+1);
				S[i].pop();
			}
		}
		for(int i = 1;i <= n;i++){
			if(s[i] != 0){
				ans += g[i]+1;
			}
			else{
				if(g[i] == 0){
					ans++;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
