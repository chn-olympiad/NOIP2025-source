#include <bits/stdc++.h>
using namespace std;
int t,n,m,i,ans;
short unsigned son[8010][8010];
bool used[8010][8010];
int fa[8010],price[8010];
bool shelf[8010];                                                                                                                        
int sonp[8010],sonc[8010],give[8010]={0};
int mex(int u);
void input(){
	cin >> n >> m;
	for(i=2;i<=n;i++){
		cin >> fa[i];
		shelf[fa[i]]=1;
		son[fa[i]][sonp[fa[i]]++]=i;
	}
}
void update(int u){
	int upi=price[u];
	while(u){
		used[u][upi]=true;
		u=fa[u];
	}
}

void solve(){
	ans=0;
	for(i=2;i<=n;i++) if(!shelf[i]){
		price[i]=give[fa[i]];
		give[fa[i]]++;
	}
	for(i=n;i>=1;i--){
		int p=0;
		while(son[i][p]){
			price[i]=max(price[i],price[son[i][p++]]);
		}
		if(shelf[i]) price[i]++;
	}
	for(i=1;i<=n;i++) update(i);
    for(i=1;i<=n;i++) ans+=mex(i);
	cout << ans << endl;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	cin >> t;
	for(int tt=0;tt<t;tt++){
		input();
		solve();
	}
    return 0;
}

int mex(int u){for(int m=0;m<8010;m++) if(!used[u][m]){
	return m;
	}
}

//so many error...
//i can't do it!!
/*pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
*/
