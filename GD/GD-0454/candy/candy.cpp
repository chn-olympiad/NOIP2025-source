#include<bits/stdc++.h>
using namespace std;

#define int long long

struct node{
	int val,rank;
	bool operator < (node b)const{
		if (val == b.val) return rank<b.rank;
		return val<b.val;
	}
};

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	vector<node> seq;
	for(int i=0;i<n;i++){
		int x,y;
		cin>>x>>y;
		seq.push_back({x+y,2});
		seq.push_back({x,1});
	}
	sort(seq.begin(),seq.end());
	
	int ans = 0;
	vector<node> fin;
	for(node n: seq){
		fin.push_back(n);
		ans += n.rank;
		m -= n.val;
		if (n.rank == 2) break;
	}
	vector<int> rem;
	for(int i=(int)fin.size()-2;i>0;i-=2){
		if (fin[i].val + fin[i-1].val>=fin.back().val){
			m += fin[i].val + fin[i-1].val - fin.back().val;
			rem.push_back(fin[i].val);
			rem.push_back(fin[i-1].val);
		}
	}
	while(m>=fin.back().val){
		m-=fin.back().val;
		ans+=2;
	}
	while(m<0){
		m+=fin.back().val;
		ans-=2;
	}
	
	reverse(rem.begin(),rem.end());
	for(int i:rem){
		if (m>=i){
			m-=i;
			ans+=1;
		}else break;
	}
	for(node a:fin){
		if (a.val == rem.front()) break;
		if (a.val+m-rem.back() >= 0) {
			ans+=1;
			break;
		}
	}
	cout<<ans;
	return 0;
} 
