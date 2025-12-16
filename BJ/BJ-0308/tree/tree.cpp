#include<bits/stdc++.h>

using namespace std;

const int N = 8e3 + 10;

vector<int> g[N];

int p[N], ans = 0, n, m;

bool vis[N];

void t(int x){
    for(auto i : g[x]){
        vis[p[i]] = 1;
        t(i);
    }
}

int c(){
    int sum = 0;
    for(int i = 1; i <= n; i++){
        for(int k = 0; k < n; k++) vis[k] = 0;
        vis[p[i]] = 1;
        t(i);
        for(int j = 0; j <= n; j++){
            if(!vis[j]){
				sum += j; break;
			}
        }
    }
    return sum;
}

void dfs(int x){
	if(x == n + 1){
		int tmp = c();
		if(ans < tmp){
			ans = tmp;
			//cout << ans << endl;
			//for(int i = 1; i <= n; i++) cout << p[i] << " ";
			//cout << endl;
		}
		return ;
	}
	for(int i = 0; i < n; i++){
		p[x] = i;
		dfs(x + 1);
	}
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            int x;
            cin >> x;
            g[x].push_back(i);
        }
        ans = 0;
        dfs(1);
        cout << ans << endl;
    }
}
