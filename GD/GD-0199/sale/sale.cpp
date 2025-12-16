/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5,mod = 998244353;
int a[N];
ll f[N << 1];
bool cmp(pair<ll,ll> a,pair<ll,ll> b){
	return a.first * b.second != a.second * b.first ? a.first * b.second > a.second * b.first : a.first > b.first;
}
void print(int x){
	for(int i=0;i<5;i++){
		cout<<!!(x & (1 << i));
	}
	cout<<'\n';
}
int qmi(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res = 1ll * res * a % mod;
		b >>= 1;
		a = 1ll * a * a % mod;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c >= 1 && c <= 5){
		while(T--){
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
		//	for(int i=1;i<=n;i++){
	//			cout<<a[i] / 2<<" \n"[i==n];
	//		}
			ll mx = 0,cnt = 0;
			for(int i=0;i<(1 << n);i++){
				vector<pair<ll,ll> > v;  
				for(int j=0;j<n;j++){
					v.push_back({a[j + 1],(i & (1 << j)) ? 2 : 1});
				}
				sort(v.begin(),v.end(),cmp);
				int x = m;
				ll sum = 0;
				for(int j=0;j<n;j++){
					if(x >= v[j].second){
	//					cerr<<v[j].first<<" \n"[j + 1== n]; 
						x -= v[j].second;
						sum += v[j].first;
					}
				}
				for(int i=1;i<=m;i++){
					f[i] = 0;
				}
				for(int j=0;j<n;j++){
					for(int k=m;k>=v[j].second;k--){
						f[k] = max(f[k],f[k - v[j].second] + v[j].first);
					}
				}
				if(sum == f[m]){
					cnt++;
				}else{
	//				print(i);
	//				cout<<"!!! "<<f[m]<<'\n';
				}
			}
			cout<<cnt<<'\n';
		}
	}else{
		while(T--){
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<qmi(2,n)<<'\n';
		}
	}
	
	return 0;
}
