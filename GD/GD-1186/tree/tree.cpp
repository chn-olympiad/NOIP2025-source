#include <bits/stdc++.h>
using namespace std;
#define in(s) freopen(s,"r",stdin)
#define out(s) freopen(s,"w",stdout)

int T;
int n,m;
int pre[8005];
vector<int> chd[8005];
int arr[8005];
unordered_set<int> se[8005];
int sum,ans;

void dfs2(int x){
	if (x > n){
		se[x].insert(arr[x]);
		for(int i=0;i<=n;i++){
			if (se[x].find(i) == se[x].end()){
				sum += i;
				break;
			}
		}
		return;
	}
	for(auto i:chd[x]){
		dfs2(i);
	}
	se[x].insert(arr[x]);
	for(auto i:se[x]){
		se[pre[x]].insert(i);
	}
	for(int i=0;i<=n;i++){
		if (se[x].find(i) == se[x].end()){
			sum += i;
			break;
		}
	}
}

void dfs1(int x){
	if (x > n){
		sum = 0;
		for(int i=1;i<=n;i++)	se[i].clear();
		dfs2(1);
//		for(int i=1;i<=n;i++){
//			cout << arr[i] << ' ';
//		}
//		cout << endl;
//		for(int i=1;i<=n;i++){
//			cout << i << ':';
//			for(auto j:se[i]){
//				cout << j << ' ';
//			}
//			cout << endl;
//		}
//		cout << sum << endl;
		ans = max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		arr[x] = i;
		dfs1(x+1);
	}
}

void mian(){
	ans = 0;
	for(int i=1;i<=n;i++){
		chd[i].clear();
	}
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&pre[i]);
		chd[pre[i]].push_back(i);
	}
	dfs1(1);
	printf("%d\n",ans);
}

int main(){
//	srand(time(NULL));
	in("tree.in");
	out("tree.out");
	scanf("%d",&T);
	while (T--)	mian();
	return 0;
}

