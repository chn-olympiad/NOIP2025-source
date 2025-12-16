#include<iostream>
#include<vector>
#include<cstdio>
#include<algorithm>
using namespace std;
const int MAXN = 8005;
int n,m,T,cnt = 0;
int son[MAXN],p[MAXN],aaa[MAXN],abab[MAXN];
vector <int> v[MAXN];
long long ans = 0;
bool cmp(int x,int y){
	return son[x] > son[y];
}
void dfs(int p){
	if(son[p] == 0){
		 aaa[p] = cnt++;	
	}else{
		for(int i = 0;i < v[p].size();i++){
			if(!v[p][i]) continue;
			dfs(v[p][i]);
			son[p] += son[v[p][i]];
		} 
		aaa[p] = cnt++;
	}
	if(cnt - 1 == son[p]) ans += cnt ;
	//cout << p << " " << cnt - 1 <<" " <<son[p] <<' '<< ans <<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2;i <= n;i++){
			cin >> p[i];
			son[p[i]]++;
			if(son[p[i]] <= abab[p[i]]){
				v[p[i]][son[p[i]] - 1] = i;	
			}else{
				abab[p[i]]++;
				v[p[i]].push_back(i);
			}
		}
		if(m <= 2){
			if(son[1] == n){
				ans = n + 1;
			}else{
				ans = 0;
				int maxx = 0;
				for(int i = 2;i <= n;i++){
					if(son[i] == 0){
						 ans++;
					}else{
						ans += 2;
						maxx = max(son[i],maxx);
					}
				}
				ans += maxx + 2;
			}
			printf("%lld\n",ans);
		}else{
			for(int i = 1;i <= n;i++){
				sort(v[i].begin(),v[i].end(),cmp);
			}dfs(1);
			printf("%lld\n",ans);
		}
		ans = 0;
		cnt = 0;
		for(int i = 1;i <= n;i++){
			son[i] = 0;
			aaa[i] = 0;
		}for(int i = 1;i <= n;i++){
			for(int j = 0;j < v[i].size();j++){
				v[i][j] = 0;
			}
		} 
	}
	return 0;
}
