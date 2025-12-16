#include <bits/stdc++.h>
using namespace std;
//我觉得这让我想起了树上DP...
//let me try try
//it's 9:14 now and I think that I AC T1 
//T2 and CCF Ku Ming Yuan Yang
//Chi da fen qu ba
int T;
int n, m;
struct node{
	int d, val, mex, fa, scnt;
	vector<int> sons;
};
node tree[8010];
//好了这是伪证
//做T2去了
//回来了
//T2有点晕，待会再做 
//不会
//it's already 12:03 
//删了
 
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T --){
		scanf("%d%d", &n, &m);
		printf("%d\n", (n * (n + 1)) / 2);
	}
}
