#include<iostream>
#include<vector>
using namespace std;
int t,n,m,f[8005][8005];
struct node {
	int cnt,dep,ans1,cnt1,ans2,ans3,cnt3;
	node* fa;
	vector<node*> son;
}tr[8005];
vector<node*> depn[805];
void work() {
	cin>>n>>m;
	for(int i=0;i<=m;i++) depn[i].clear();
	for(int i=1,fa;i<=n;i++) {
		tr[i].son.clear();
		tr[i].cnt=tr[i].ans1=tr[i].cnt1=tr[i].ans2=0;
		if(i>1) {
			cin>>fa;
			tr[i].fa=&tr[fa];
			tr[i].dep=tr[fa].dep+1;
			tr[fa].son.push_back(&tr[i]);	
		}
		depn[tr[i].dep].push_back(&tr[i]);
	}
	for(int i=m;i;i--) {
		for(int j=0;j<depn[i].size();j++) {
			node *now=depn[i][j];
			now->fa->cnt+=now->cnt+1;
		}
	}
	for(int i=m;i;i--) {
		for(int j=0;j<depn[i].size();j++) {
			node *now=depn[i][j];
			now->ans1+=now->cnt1+1;
			if(now->ans2>=now->ans1) {
				now->ans1=now->ans2;
				now->cnt1=now->cnt;
			}
			if(now->cnt==0) {
				now->ans2=1;
			}
			now->fa->ans2=max(now->fa->ans2,now->fa->cnt+1+now->ans2);
			now->fa->ans1+=now->ans1;
			now->fa->cnt1=max(now->fa->cnt1,now->cnt1+1);
		}
	}
	tr[1].ans1+=tr[1].cnt1+1;
	cout<<max(tr[1].ans1,tr[1].ans2)<<'\n';
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		work();
	}
	return 0;
}
