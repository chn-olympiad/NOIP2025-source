#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4 + 4;
int n,q,a[N],s[N];
map<int,int,greater<int>> mp1[N],mp2[N],mp3[N];
vector<int> rec1[N],rec2[N];
int calc_sum(int l,int r){
	return s[r] - s[l-1];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);//don't forget me!
	freopen("query.out","w",stdout);//don't forget me!
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	for(int i = 1;i <= n;i++) s[i] = s[i-1] + a[i];
//	for(int i = 1;i <= n;i++){
//		int lst_ind = 1;
//		for(int j = 1;i - j + 1 >= 1;j++){
//			int lst = mp1[i][lst_ind];
//			if(calc_sum(i,i-j+1) > lst){
//				mp1[i][j] = calc_sum(i,i-j+1);
//				lst_ind = j
//				rec1[i].push_back(j);
//			}
//		}
//		lst_ind = 1;
//		for(int j = 1;i + j - 1 <= n;j++){
//			int lst = mp2[i][lst_ind];
//			if(calc_sum(i,i-j+1) > lst){
//				mp2[i][j] = calc_sum(i,i-j+1);
//				lst_ind = j;
//				rec2[i].push_back(j);
//			}
//		}
//	}
	
	cin >> q;
	while(q--){
		int L,R;cin >> L >> R;
		unsigned long long res = 0;
		for(int i = 1;i <= n;i++){
			int ans = -0x3f3f3f3f3f3f3f3f;
			for(int len = L;len <= R;len++){
				for(int l = i - len + 1;l <= i;l++){
					if(l < 1 || l+len-1 > n) continue;
					ans = max(ans,calc_sum(l,l+len-1));
				}
			}
			res ^= ans * i;}
		cout << res << '\n';
	}
	return 0;
}

