#include<bits/stdc++.h>
using namespace std;
const int N = 8010, M = 800;
int n, m, t, S[N], dot_size[N], dot_h[N], num_son[N];
vector<int> son[N];

bool cmp(int a, int b){
	return dot_size[a] > dot_size[b];
}

int pre_dfs(int rot){// 预处理，给每个点计算其子树的大小，并将点的孩子按照子树大小排好序 
	dot_size[rot] = 1;
	for(int i = 0; i < son[rot].size()-1; i++){
		dot_size[rot] += pre_dfs(son[rot][i]);
	}
	sort(son[rot].begin(), son[rot].end(), cmp);
	return dot_size[rot];
}

void work_dfs(int rot, int pre_fa, int last_bro){
	int pre_bro = -1;
	for(int i = 0; i < son[rot].size(); i++){
		work_dfs(son[rot][i], rot, pre_bro);// 先将子树递归下去 
		pre_bro = son[rot][i];
	}
	//现在已经将rot的子树全部解决 
	if(son[rot].size() == 0){// 若它是叶子节点 
		S[rot] = -1;// 没有集合 
	}
	
	// 选择对齐左边节点:
	if(last_bro != -1) {
		S[rot] = S[son[rot][i]] + 1;
		work_dfs()
	}
	work_dfs() 
	
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 2; i <= m; i++){
			int hyw;
			cin >> hyw;
			son[hyw].push_back();
		}
		dot_size[1] = pre_dfs(1);
		memset(S, -1, sizeof S);
		// 此时已经处理好
		
		// 主算法：思路：
		/*
			上面已经进行了预处理
			接下来
			进行前序遍历，子树较大的孩子先计算
			后面的孩子有两个选择：{
				将权值定为它子树集合S[i]中，不在集合S[i]中的最小非负整数；
				将权值定位它父亲节点S[pi]中。。。。整数
			DFS枚举
			能拿30分 
		*/ 
		work_dfs(rot);
		
	}
	
	
	return 0;
} 
