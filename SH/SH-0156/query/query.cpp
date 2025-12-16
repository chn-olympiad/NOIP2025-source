#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
#include<set>
#define lc (t<<1)
#define rc ((t<<1)|1)
constexpr int N = 5e4+7; 
using ull = unsigned long long;
using ll = long long;
constexpr ll INF = 1e14;
struct Seg{
	int l,r;
	ll val;
};
std::vector<Seg> my_seg;
void quick(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
}
struct Query{
	int l,r;
};
std::vector<Query> my_q;
bool vis[N];
ll arr[N] ;
int n,q;
struct Node{
	int l,r;
	ll val;
	Node(int v_l,int v_r,ll v_val){
		l=v_l,r=v_r,val=v_val;
	}
	Node(int v_l){
		l=r=v_l,val=0;
	}
	bool operator <(const Node&B)const{
		return l<B.l;
	}
};
std::set<Node> odt;
std::set<Node>::iterator split(int pos){
	auto it = odt.lower_bound(Node(pos));
	if(it==odt.end()||it->l==pos)return it;
	int now_l = it->l,now_r = it->r,now_val = it->val;
	odt.erase(it);
	odt.insert(Node(now_l,pos-1,now_val));
	return odt.insert(Node(pos,now_r,now_val)).first;
}
void assign(int l,int r,ll val){
	auto itr =  split(r+1),itl = split(l);
	if(itr!=odt.end())odt.erase(itr);
	if(itl!=odt.end())odt.erase(itl);
	odt.insert(Node(l,r,val));
}
ll ret[N];
int main(){
	quick();
	std::freopen("query.in","r",stdin);
	std::freopen("query.out","w",stdout);
	std::cin>>n;
	for(int i=1;i<=n;++i)std::cin>>arr[i],ret[i]=-INF;
	std::cin>>q;
	while(q--){
		int l,r;
		std::cin>>l>>r;
//		my_q.push_back((Query){l,r});
		for(int i=1;i<=n;++i)ret[i]=-INF;
		for(int i=1;i<=n;++i){
			ll sum=0;
			for(int len=l;len<=r&&i+len<=n+1;++len){
				sum+=arr[i+len-1];
	//			my_seg.push_back((Seg){i,i+len-1,sum});
				for(int j=i;j<i+len&&j<=n;++j)ret[j]=std::max(ret[j],sum);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;++i){
			ull now_val = (ull)(ret[i]) * (ull)(i);
			ans ^= now_val;
		}
		std::cout<<ans<<std::endl;
	}
//	std::sort(my_seg.begin(),my_seg.end(),[](const Seg&A,const Seg&B){
//		return A.val<B.val;
//	});
//	odt.insert(Node(1,n,-10000000ll));
//	for(const auto& now_seg:my_seg){
//		assign(now_seg.l,now_seg.r,now_seg.val);
//	}
//	for(auto it=odt.begin();it!=odt.end();++it){
//		for(int i=it->l;i<=it->r;++i){
//			ll now_val = it->val;
//			ull now_val_u = (ull)(now_val);
//			ans ^= ((ull)(i)*now_val_u);
//		}
//	}
	return 0;
}
