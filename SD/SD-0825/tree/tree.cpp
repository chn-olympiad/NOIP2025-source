#include<iostream>
#include<cstdio>
#define ll long long
#define debug cout << "debug" << endl;
using namespace std;

const int N = 8005;
int n, m, fa[N], T;
int val[N], rd[N], ans, cnt;
bool son[N];

void dfs(int id, int f){
	val[f] += val[id] + 1; rd[f]--;
	if(rd[f] == 0) dfs(f, fa[f]);
}

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		rd[i] = val[i] = son[i] = 0;
	for(int i = 2; i <= n; i++){
		cin >> fa[i], rd[fa[i]]++;
	}
	ans = 0;
	for(int i = 1; i <= n; i++)
		if(rd[i] == 0) son[i] = 1;
	for(int i = 1; i <= n; i++){
		if(rd[i] == 0){
			dfs(i, fa[i]);
		}
	}
	for(int i = 1; i <= n; i++){
		if(!son[i]) ans += (val[i] + 1);
	}
	cout << ans + 1 << endl; 
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
9
13
*/ 

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--)
		solve();
	return 0;
}
/*
10:31 过掉小样例。优势在我。
10:33 #2炸了，优势并不在我。
最崩溃的不在于思路错了/代码错了。 
而是两个都错了（笑。 
想到了疑似正解，希望能过。
我怎么在死磕T3啊（笑。
对于一个节点。
他有多少个孩子他的val就是多少。
而叶子节点有一个val是1，其余为0.
希望能过。 
【】打完被样例假了。
我该在打前就模拟样例来着。
但输出也不对啊？？？ 
我要 all in T1T3 
*/
