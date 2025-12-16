#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=8000+5;
struct Node {
	int fa,ss[Maxn],len_ss,d,id;
	int val;
};
int n,m;
Node Tree[Maxn];
int Vals[Maxn];
int Answer;
inline void Init() {
	memset(Tree,0,sizeof(Tree));
	for(register int i=0; i<=Maxn; ++i) {
		Tree[i].fa=Tree[i].len_ss=Tree[i].d=Tree[i].id=Tree[i].val=0;
		for(register int j=1; j<=Tree[i].len_ss; ++j)
			Tree[i].ss[j]=0;
	}
	memset(Vals,0,sizeof(Vals));
	Answer=0;
}
inline bool Cmp(Node x,Node y) {
	if(x.len_ss==y.len_ss)
		return x.fa<y.fa;
	return x.len_ss<y.len_ss;
}
inline void Up(int now,int s) {
	if(now==-1)
		return;
	Tree[now].ss[++Tree[now].len_ss]=s;
	Up(Tree[now].fa,s);
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--) {
		Init();
		cin>>n>>m;
		Tree[1].fa=-1;
		Tree[1].d=0;
		Tree[1].id=1;
		for(register int i=2,p; i<=n; ++i) {
			cin>>p;
			Tree[i].fa=p;
			Tree[i].d=Tree[p].d+1;
			Tree[i].id=i;
			Up(p,i);
		}
		sort(Tree+1,Tree+n+1,Cmp);
		int k=0,r=1;
		for(register int i=1; i<=n; ++i) {
			if(Tree[i].len_ss!=0)
				break;
			if(Tree[i].fa!=Tree[i-1].fa)
				k=0;
			Tree[i].val=k;
			Vals[Tree[i].id]=Tree[i].val;
			++k;
			++r;
		}
		int max_val;
		for(register int i=r; i<=n; ++i) {
			max_val=-1;
			for(register int j=1; j<=Tree[i].len_ss; ++j)
				max_val=max(max_val,Vals[Tree[i].ss[j]]);
			Tree[i].val=max_val+1;
			Vals[Tree[i].id]=Tree[i].val;
		}
		for(register int i=1; i<=n; ++i) {
			if(Tree[i].len_ss==0) {
				if(Tree[i].val==0)
					Answer+=1;
			} else
				Answer+=Tree[i].val+1;
		}
		cout<<Answer<<endl;
	}
	return 0;
}