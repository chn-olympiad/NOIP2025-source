#include <bits/stdc++.h>
using namespace std;
const int N = 5e3+5;
//using ll = long long;

int a[N];
struct Node{
	int type;
	int v;
	int id;
};

int tag[N];
bool cmp(Node &a, Node &b) {
	return a.v > b.v;
}

//int handle(vector<int> b, int con, int money) {
//	int price[N];
//	for (int i=0;i<b.size();i++) {
//		price[i] = (con>>i)&1 + 1;
//		if (price[i]==1) b[i]*=2;
//	}
//	int ans1 = 0;
//	struct node{
//		int pz, int type;
//	};
//	node tmp[N];
//	for (int i=01;i<=b.size();i++) {
//		tmp[i].pz = prize[i]; tmp[i].type = price[i];
//	}
//	bool cmp2(node &a, node&b) {
//		return a.pz > b.pz;
//	}
//	sort(tmp.begin(), tmp.end(), cmp2);
//	int money1 = money;
//	for (int i=01;i<=b.size();i++) {
//		if (money1 >= tmp[i].type) {
//			money1 -= tmp[i].type;
//			ans1 += tmp[i].pz . tmp[i].type;
//		}
//	}
//	
//	
//	
//	
//}

void solve() {
	int ans = 0;
	int cst = 0;
	int cnt1 = 0; 
//	memeset(tag, 0, sizeof(tag));
	int n, m;
	cin >> n >> m;
	vector<Node> tmp;
	for (int i=1;i<=n;i++) tag[i]=0;
	for (int i=1;i<=n;i++) {
		cin >> a[i];
		Node t;t.type=1;t.v=2*a[i];t.id=i;
		tmp.push_back(t);
		t.type=2;t.v=a[i];
		tmp.push_back(t);	
	}
	sort(tmp.begin(), tmp.end(), cmp);
	for (int i=0;i<(m/2)-3;i++) {
		if (tmp[i].type==2) {
			tag[tmp[i].id] = 1;
			cst++;
			cnt1++;
		}
		
	}
	//1 must buy
	int fif = -1;
	int cnt = 0;
	for (int i=0;i<tmp.size();i++) {
		if (tmp[i].type==2) {
			++cnt;
			if (cnt == 5) {
				fif = tmp[i].v;
				break;
			}
		}
	}
	if (fif!=-1) {
		for (int i=1;i<=n;i++) {
			if (a[i]<(fif/2)-5) {
				tag[i] = 2;
				cst++;
			}
		}
	}
	//2 mustn't buy
	
	/*
		now we only need to handle those whose tag is 0
		and the final ans = ans * 1ll * (1<<cst);
	*/
	
	vector<int> b;
	for (int i=1;i<=n;i++) {
		if (tag[i]==0) b.push_back(a[i]);
	}
	
	/*那还说啥了 枚举吧*/
	
	int sz = b.size();
	
//	 ans = 0;
//	for (long long con=0;con<(1<<sz);con++) {
//		for (int money = m-cnt1*2;money<=m-cnt1;money++) {
//			ans += handle(b, con, money);
//		}
//	}
	
	
	/*咋枚举啊？枚举各种情况，然后分别模拟一遍再背包一遍？*/
	/*咱现在有m-cnt1*2～m-cnt1块钱*/ 
	for (long long con=0;con<(1<<sz);con++) {
		//0->1元 1->2元
		int money = m-cnt1*2-5;
		int i = 0;
		int prev = 0;
		while(money>1) {
			if ((con>>i)&1==0) prev = i;
			money -= ((con>>i)&1)+1;
			i++;
		} 
		for (int res=5+money;res<=5+money+cnt1;res++) {
			//mow huch money we have
			int atm = res;
			int j = i;
			int pre = prev;
			int block = 0;
			while(atm>=2) {
				int cur = (con>>j)&1;
				int last = (con>>(j-1))&1;
				atm -= cur+1;
				if (cur==1) {
					if (block==0) block = cur;
				}else {
					if (last==1) {
						block = 0;
					}
					pre = j;
				}
				j++;	
			}
			if (atm==1) ans++;
			else {
				int cur = (con>>j)&1;
				if (cur==1&&((con>>(j+1)&1)==0)) {
					if (b[pre]+b[j+1] <= b[j]) ans++;
				}else ans++;
			}	
		}

		}
		
		cout << 1ll * ans * ((1<<cst)) << endl;

}
	



int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t; cin >> c >> t;
	while(t--) {
		solve();
		
	}
	return 0;
}

