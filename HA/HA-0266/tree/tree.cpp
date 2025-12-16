#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl putchar('\n')
#define pc(ch) putchar(ch)
const int N = 8e3 + 5;
int n, m, T, a[N], ans, sum, fa[N];
vector <int> vt[N];
int read(){
	char ch = getchar(), type = ch;
	int res = 0;
	while (!isdigit(ch))type = ch, ch = getchar();
	while (isdigit(ch)){
		res = (res << 3) + (res << 1) + (ch ^ 48);
		ch = getchar();
	}
	return (type == '-' ? ((res ^ -1) + 1) : res);
}
void write(int x){
	if (x < 0){
		putchar('-');
		x = (x ^ -1) + 1;
	}
	int sta[105], top = 0;
	do {
		sta[++top] = x % 10;
		x /= 10;
	} while (x != 0);
	for (; top >= 1; --top){
		putchar(sta[top] + 48);
	}
}
void dfs(int u){
	int len = vt[u].size();
	if (!len){
		if (a[u] == 0)++sum;
		return;
	}
	for (int i = 0; i < len; ++i){
		int v = vt[u][i];
		dfs(v);
	}
	for (int i = 0; i <= n + 1; ++i){
		int flag = 0;
		for (int j = 0; j < len; ++j){
			if (a[vt[u][j]] == i){
				flag = 1;
				break;
			}
		}
		if (a[u] == i){
			flag = 1;
		}
		if (!flag){
			sum += i;
			break;
		}
	}
	return;
}
void ddfs(int u){
	if (u > n){
		sum = 0;
		dfs(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i <= n; ++i){
		a[u] = i;
		ddfs(u + 1);
	}
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	cin.tie(0)->sync_with_stdio(0);
	T = read();
	while (T--){
		n = read(), m = read(), ans = 0;
		for (int i = 2; i <= n; ++i){
			fa[i] = read();
			vt[fa[i]].push_back(i);
		}
		ddfs(1);
		write(ans);
		endl;
	}
	return 0;
}
/*
000
//freopen
feropen
freopne
afo/ll 
我常常追忆过去。
中间忘了。 
我该在哪里停留？我问我自己。 
recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall!
recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall!
recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall!
recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall!
recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall!
recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall recall!







 rrrrrrrr       eeeeeeeeee      cccccccccc       aaaaaaaa       l               l
r        r      e               c               a        a      l               l
r        r      e               c               a        a      l               l
r        r      e               c               a        a      l               l
rrrrrrrrrr      e               c               a        a      l               l
r  r            eeeeeeeeee      c               aaaaaaaaaa      l               l
r   r           e               c               a        a      l               l
r    r          e               c               a        a      l               l
r     r         e               c               a        a      l               l
r      r        e               c               a        a      l               l
r       r       eeeeeeeeee      cccccccccc      a        a      llllllllll      llllllllll

12:17。 
/ll/ll/ll 

YatohgamiTohka
TobiichiOrigami
Kurumi
DATE A LIVE


Genshin Impact
299133621


Luogu:718169 



By __int127
。 
Yy:喵 


Why?

*/
