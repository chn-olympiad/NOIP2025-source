#include<bits/stdc++.h>

using namespace std;
int t, n, m, ans;
struct node{
	int deep, fa, q = 0,cnt , son[10005];
}num[10005];

int dfs(int x, int de){
	if(num[x].cnt == 0) {
		num[x].q = 0;
//		cout << de
		return (num[x].q );
	}
	if(num[x].cnt >= 1){
		for(int z = 1; z <= num[x].cnt ; z++){
	//		cout <<z << endl; 
			num[x].q= dfs(num[x].son[z], de + 1) ;
		}
	}
	return num[x].q + 1;
	
	
}
void dfs2(int x){
	ans+= num[x].cnt+1 ;
	if(num[x].cnt == 0) {
	
		return ;
	}
	if(num[x].cnt >= 1){
		for(int z = 1; z <= num[x].cnt ; z++){
			dfs2(num[x].son[z]) ;
		}
	}

	
	
}



int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	num[1].deep = 1;
	for(int i = 1; i <= t; i++) {
		memset(num, 0, sizeof(num));
		
		ans = 0;
		scanf("%d%d", &n, &m);
		for(int j = 2; j <= n; j++) {
			int tem;
			scanf("%d", &tem);
			num[j].fa = tem;
			num[tem].cnt = num[tem].cnt + 1;
			num[tem].son[num[tem].cnt ] = j;
		}
		dfs(1, 1);
	
		dfs2(1);
		cout << ans<< endl;
	}
	
	return 0;
} 
