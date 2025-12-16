#include<bits/stdc++.h>
using namespace std; 
#define forRange(i_, a_, b_) for(i_ = a_; i_ < b_; i_ ++)


const long long MAXN = 8e3 + 10;

long long n, m;

long long head[MAXN];
long long to[MAXN];

long long fa[MAXN]; // 父节点 
long long amt[MAXN]; // 子树大小 
long long col[MAXN]; // 权值（颜色） 
long long sum[MAXN]; // 加和 

// 初始化 
long long deter(long long pos){
	// 更新amt 
	amt[pos] = 1;
	for(long long i = head[pos]; i != 0; i = to[i]){
		amt[pos] += deter(i);
	}
	
	
	return amt[pos];
}

void change(long long pos){
	col[pos] = -1;
	sum[pos] = 0;
	for(long long i = head[pos]; i != 0; i = to[i]){
		change(i);
	}
}

// 找到最长链
void bfs(long long pos, long long deep){
	
	col[pos] = 0;
	sum[pos] = 0;
	
	
	if(head[pos] == 0){
		sum[pos] = 1;
 		return;
	} 
	
	// 查找 
	long long maxaddr = 0;
	for(long long i = head[pos]; i != 0; i = to[i]){
		bfs(i, deep + 1);
		if(col[i] + 1 > col[pos]){
			maxaddr = i;
			col[pos] = col[i] + 1;
		}
	}

	// 累加 
	for(long long i = head[pos]; i != 0; i = to[i]){
		if(i == maxaddr){
			sum[pos] += sum[i]; 
			continue;
		} 	
		bfs(i, 0);
		if(sum[i] < (deep + 1) * amt[i]){
			change(i);
			col[pos] += amt[i];
		}else{
			sum[pos] += sum[i];
		}
	}
	sum[pos] += col[pos] + 1; 
	
}




int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	long long i, j, k, l;
	long long t;
	for(cin >> t; t; t--){
		
		
		cin >> n >> m;
		forRange(i, 0, n){
			head[i] = 0;to[i] = 0;col[i] = 0;sum[i] = 0;
		}
		
		
		fa[1] = 0;
		forRange(i, 2, n + 1){
			cin >> fa[i];
			// 邻接表 
			if(head[fa[i]] == 0){
				head[fa[i]] = i;
			}else{
				for(j = head[fa[i]]; to[j] != 0; j = to[j]);
				to[j] = i;
			}
		}
		
		// 初始遍历 bfs
		amt[1] = deter(1);
		
		
		bfs(1, 0);
		cout << sum[1] << "\n";
	}
	
	
	return 0;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3



1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

1
13 12
1 2 2 2 3 5 4 4 3 4 3 4

1
13 12
1 1 2 2 3 3 4 1 9 10 1 12

1
7 6
1 2 3 4 5 1

1
14 13
1 1 2 4 4 5 7 7 7 8 8 9 13

1
14 13
1 1 1 1 1 1 1 1 1 1 1 1 1

1
10 9
1 2 3 4 5 6 7 8 9
*/

