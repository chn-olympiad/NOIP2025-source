#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 3e3+10,L = 4,INF = 1e18;
int n,q,a[N],mxv[N][N];

struct DKRtree{
	struct nd{
		int val,l,r,s[2];
	};
	int root,mxl,ql;
	vector<nd> tr;
	DKRtree(int _mxl){
		mxl = _mxl;
		root = 0;
		tr.push_back({0,0,0,0,0});
	}
	void clear(){
		tr.clear();
		root = 0;
		tr.push_back({0,0,0,0,0});
	}
	void build(vector<int> &v,int _ql){
		ql = _ql;
		stack<int> st;
		int len = v.size();
		for(int i=0;i<len;i++){
			tr.push_back({v[i],i+1,i+ql,0,0});
			int tmp = 0;
			while(!st.empty() && v[i]>tr[st.top()].val) tmp = st.top(),st.pop();
			tr[i+1].s[0] = tmp;
			if(!st.empty()) tr[st.top()].s[1] = i+1; 
			else root = i+1;
			st.push(i+1);
		}
	}
	void modify(int u,int l,int r){
		if(!u) return;
		tr[u].l = max(tr[u].l,l),tr[u].r = min(tr[u].r,r);
		modify(tr[u].s[0],l,tr[u].l-1);
		modify(tr[u].s[1],tr[u].r+1,r);
	}
	void cal(){
		modify(root,1,mxl);
	}
	void download(int u){
		if(!u || tr[u].l>tr[u].r) return;
//		cout<<ql<<" "<<u<<" "<<tr[u].l<<" "<<tr[u].r<<" "<<tr[u].val<<"\n";
		for(int i=tr[u].l;i<=tr[u].r;i++) mxv[i][ql] = tr[u].val;
		download(tr[u].s[0]);
		download(tr[u].s[1]);
	}
	void download(){
		download(root);
	}
};
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n;
	DKRtree t(n);
	for(int i=1;i<=n;i++) cin>>a[i];
	vector<int> v;
	for(int i=1;i<=n;i++) v.push_back(a[i]);
	t.build(v,1);
	t.cal();
	t.download();
	t.clear();
	for(int len=2;len<=n;len++){
		v.pop_back();
		for(int i=0;i+len<=n;i++){
			v[i]+=a[i+len];
		}
		t.build(v,len);
		t.cal();
		t.download();
		t.clear();
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=n;j++){
//			cout<<mxv[j][i]<<" ";
//		}
//		cout<<"\n";
//	}
	cin>>q;
	while(q--){
		int l,r,k;
		unsigned int tot=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			k = -INF;
			for(int j=l;j<=r;j++) k = max(k,mxv[i][j]);
			tot^=(unsigned int)(k)*(unsigned int)(i);
		}
		cout<<tot<<"\n";
	}
	return 0;
}
