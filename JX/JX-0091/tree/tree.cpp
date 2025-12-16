#include <iostream>
#include <bitset>
#include <queue>
#include <vector>
using namespace std;
int const N = 8001;
int const M = 801;
int p[N];
int n,m;
vector<int> s[N];
int depth[N];
int height[N];
int scnt[N];
bool onl[N];
unsigned long long ans;
void getdt(int x,int d){
	depth[x] = d;
	for(vector<int>::iterator it=s[x].begin();it!=s[x].end();it++){
		getdt(*it,d+1);
		height[x] = max(height[x],height[*it]+1);
		scnt[x] += scnt[*it]+1;
	}
}
bool cmp(int a,int b){
	if(height[a]!=height[b]){
		return height[a] > height[b];
	}
	else return scnt[a] >= scnt[b];
}
int calc(int x){
	if(!scnt[x]) return 1;
	vector<int> link;
	int t = x;
	link.push_back(t);
	while(scnt[t]){
		int i = 0;
		for(vector<int>::iterator it=s[t].begin();it!=s[t].end();it++)
			if(cmp(*it,i)) i = *it;
		link.push_back(i);
		t = i;
	}
	int adans = 0;
	for(int i=0;i<link.size();i++){
		for(vector<int>::iterator it=s[link[i]].begin();it!=s[link[i]].end();it++){
			if(i<link.size()-1 && *it==link[i+1]) continue;
			int c0 = (scnt[*it]+1)*(i+1);
			int c1 = calc(*it);
			adans += max(c1,c0);
		}
	}
	return (link.size())*(link.size()+1)/2 + adans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--) {
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			s[i].clear();
			onl[i] = false;
			scnt[i] = 0;
			depth[i] = 0;
			height[i] = 0;
		} 
		ans = 0;
		for(int i=2;i<=n;i++){
			cin >> p[i];
			s[p[i]].push_back(i);
		} 
		getdt(1,0);
		cout << calc(1) << endl;
	}
}