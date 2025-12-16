#include<iostream>
#include<vector>
#include<string.h>
#define ll long long
using namespace std;

struct s{
	ll v, h;
	s operator+(s other){
		return (s){v + other.v, h + other.h};
	}
};

int t, n, m;
int p[8500];
ll sz[8500];
vector<vector<int>> a(8500, vector<int>(0, 0));

int dfssz(int k){//compute size
	sz[k] = 1;
	for(int i = 0; i < a[k].size(); i++){
		sz[k] += dfssz(a[k][i]);
	}
	return sz[k];
}

s dfsans(int k, int depth, bool md){//compute ans, return value and height(provide)
//cout << '*' << t << ' ' << k << ' ' << depth <<' ' << md << ' ';
    if(md){
    	if(a[k].size() == 0){
    		//cout << endl;
    		return (s){1, 1};
		}
		int nxt = 0;
    	for(int i = 0; i < a[k].size(); i++){
    		if(sz[a[k][i]] > sz[nxt]){
    			nxt = a[k][i];
			}
		}
		s tmp = dfsans(nxt, depth + 1, 1);
		for(int i = 0; i < a[k].size(); i++){
			if(a[k][i] != nxt){
				tmp = tmp + dfsans(a[k][i], depth + 1, 0);
			}
		}
		tmp.h++;
		tmp.v += tmp.h;
		//cout << '%' << k << ' ' << tmp.v << ' ' << tmp.h << endl;
		return tmp;
	}
	if(sz[k] == 1){
		return (s){0, 1};
	}
	s tmp = dfsans(k, depth, 1);
	if(tmp.v >= depth * sz[k]){
		return (s){tmp.v, 0};
	}
	return (s){0, sz[k]};
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		//intialize
		p[1] = 1;
		for(int i = 0; i <= n; i++){
			a[i].clear();
		}
		
		//
		for(int i = 2; i <= n; i++){
			cin >> p[i];
			a[p[i]].push_back(i);
		}
		dfssz(1);
		cout << dfsans(1, 0, 1).v << endl;
	}
	
	return 0;
}
