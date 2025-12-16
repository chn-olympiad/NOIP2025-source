#include<bits/stdc++.h>
using namespace std;
constexpr int maxn = 1e4+10;
constexpr int mod = 998244353;
#define int long long
int qpow(int x,int y){
	int res = 1;
	while(y){
		if(y & 1){
			res *= x;
			res %= mod;
		}
		x *= x;
		x %= mod;
		y >>= 1;
	}
	return res;
}
namespace subtask1{
	int n, m;
	int a[maxn];
	struct node{
		int type;
		double w;
		int id, val;
		int pos;
		bool operator<(const node x) const{
			if(w == x.w){
				if(val == x.val) return id < x.id;
				return val < x.val;
			}
			return w < x.w;
		}
	};
	int main(){
		int t;
		cin>>t;
		while(t--){
			int n, m;
			cin>>n>>m;
			vector<node> st;
			st.reserve(n*2);
			for(int i = 1;i <= n;i++){
				cin>>a[i];
				st.push_back({1,(double)a[i],i,a[i],-1});
				st.push_back({2,(double)a[i]/2,i,a[i],-1});
			}
			long long ans = 0;
			sort(st.begin(),st.end());
			for(int i = 0;i < (int)st.size();i++){
				st[i].pos = i;
			}
			
			
			for(auto jmpos : st){
				if(jmpos.type == 2){
					int stpos = jmpos.pos+1;
					while(st[stpos].type == 2 && stpos < (int)st.size()) stpos++;
					if(stpos == (int)st.size()-1) continue;
					
					
					double noww = jmpos.w;
					vector<int> dp(m+5,0), ndp(m+5,0);
					vector<int> nfdp(m+5,0), nfndp(m+5,0); 
					dp[0] = 1;
					
					
				//	cout<<"NOW "<<jmpos.w<<endl;
					
					
					
					for(int i = stpos;i < (int)st.size();i++){
						if(st[i].type == 2) continue;
						node dbnode = st[i];
						dbnode.w /= 2;
						int no2flag = false;
						int zeroflag = false;
						if(jmpos.pos < dbnode.pos && dbnode.pos < st[stpos+1].pos) no2flag = true;
						if(dbnode < jmpos) zeroflag = true;
						//cout<<no2flag<<" "<<dbnode.pos<<" "<<st.size()<<endl;
						if(no2flag){
							for(int j = 0;j < m;j++){
								ndp[j] += dp[j+1];
								nfndp[j] += nfdp[j+1];
							}
						}
						else if(zeroflag){
							for(int j = 0;j < m;j++){
								ndp[j] += dp[j+1];
								nfndp[j] += nfdp[j+1];
								ndp[j] += dp[j];
								//不允许右侧有2 
							}
						}
						else{
							for(int j = 0;j < m;j++){
								ndp[j] += dp[j+1];
								ndp[j] += dp[j+2];
								nfndp[j] += nfdp[j+1];
								nfndp[j] += nfdp[j+1];
							}
						}
						for(int j = 0;j < m;j++){
							ndp[j] %= mod;
						}
						dp.swap(ndp);
						nfdp.swap(nfndp);
					}
				//	cout<<"NOW "<<jmpos.w<<endl;
				//	for(auto x : dp){
				//		cout<<x<<" ";
					//}
					//cout<<endl;
					
				//	cout<<"NOW "<<jmpos.w<<endl;
					
				//	cout<<"ndp "<<dp[m-2]<<" nfdp "<<nfdp[m-2]<<endl;
					long long right_condisions = ndp[m-2];
					int delta_no2 = dp[m-2] - nfdp[m-2]; 
					int left_condisions = 0;
					int right_val = st[stpos].val;
					int nowpos = jmpos.pos;
					int sumtype1 = 0;
					
					
					
					for(int i = 0;i < nowpos;i++){
						if(st[i].type == 1 && (double)st[i].val + right_val < noww*2){
							
							left_condisions += qpow(2,sumtype1);
							left_condisions %= mod;
							sumtype1++;
						}
					}
					
				//	cout<<endl;
					//cout<<"NOW "<<jmpos.w<<endl;
				//	cout<<left_condisions<<" "<<right_condisions<<" "<<delta_no2<<endl;
					ans += left_condisions * right_condisions;
					ans += 1 * delta_no2;
					ans %= mod;
					
				}
			}
			
			cout<<(qpow(2,n) - ans) % mod<<endl;
		}
		return 0;
	}
} 
/*
namespace subtask2{
	constexpr int maxn = 1e5+10;
	int a[maxn];
	int main(){
		int t;
		cin>>t;
		while(t--){
			int n, m;
			cin>>n>>m;
			for(int i = 1;i <= n;i++){
				cin>>a[i];
			}
			int maxpos = 0,maxval = -1;
			for(int i = 1;i <= n;i++){
				if(a[i] > maxval){
					maxval = a[i];
					maxpos = i;
				}
			}
		}
	}
} 
*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
	cin>>c;
	subtask1::main();
}

/*
0 1
6 3
1 2 3 4 5 6

孩子们退役了
本来打算打完n^3然后拼包的 n^3调不出来了，我不会计数啊
CCF T2放计数被创飞了
根本不知道怎么调，小样例跑不出来对拍难写，已经来不及了
100+0+8+15 同学们应该都比我高吧
T3一点思路都没有
黄蓝紫紫
T2真把我创飞了
无所谓了
学这么多年花几十万省一都摸不到
我怎么这么菜呢 
滚去学文化课了 
*/ 
