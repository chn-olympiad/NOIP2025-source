#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int, int> a, pair<int, int> b){
	return a.first > b.first;
}
struct tree{
	int number = 0, father = -1, ch, deep = 0, has_0 = 0, max_times = 0;
	vector<int> chl;
};
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T --){
		int n, m;
		long long ans = 0;
		cin >> n >> m;
		vector<tree> node(n + 1);
		vector<int> le;
		for(int i = 2; i <= n; i ++){
			int a;
			cin >> a;
			node[a].ch ++;
			node[a].chl.push_back(i);
			node[i].father = a;
		}
		for(int i = 2; i <= n; i ++){
			if(!node[i].ch){
				le.push_back(i);
			}
		}
		for(int i : le){
			node[i].number = node[node[i].father].number;
			node[node[i].father].number ++;
			if(node[i].number == 0){
				node[i].has_0 ++;
			}
		}
		queue<int> q;
		vector<pair<int, int>> deap;
		q.push(1);
		deap.push_back({0, 1});
		while(!q.empty()){
			int now = q.front();
			q.pop();
			for(int i : node[now].chl){
				node[i].deep = node[now].deep + 1;
				q.push(i);
				deap.push_back({node[i].deep, i});
			}
		}
		sort(deap.begin(), deap.end(), cmp);
		for(pair<int, int> i : deap){
			if(node[i.second].ch){
				for(int y : node[i.second].chl){
					node[i.second].has_0 += node[y].has_0;
					if(node[y].number + 1 > node[i.second].number){
						node[i.second].number = node[y].number + 1;
						node[i.second].max_times = 1;
					}else if(node[y].number + 1 == node[i.second].number){
						node[i.second].max_times ++;
					}
				}
				ans += node[i.second].number + 1;
			}else{
				if(!node[i.second].number){
					ans ++;
				}
			}
		}
		sort(deap.begin(), deap.end());
		for(pair<int, int> i : deap){
			if(!node[i.second].number){
				int now = i.second;
				bool has = false;
				while(now != -1){
					now = node[now].father;
					if(node[now].has_0 > 1){
						if((node[now].deep + 1) * (node[i.second].deep - node[now].deep) > (node[i.second].deep - node[now].deep) * ((node[i.second].deep - node[now].deep) + 1) / 2){
							int now_ = now;
							node[i.second].number = node[now].number;
							has = true;
							ans += (node[now].deep + 1) * (node[i.second].deep - node[now].deep);
							ans -= (node[i.second].deep - node[now].deep) * ((node[i.second].deep - node[now].deep) + 1) / 2;
							while(now_ != -1){
								node[now_].has_0 --;
								node[now_].number += (node[i.second].deep - node[now].deep);
								now_ = node[now_].father;
							}
							break;
						}
					}
				}
			}
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
