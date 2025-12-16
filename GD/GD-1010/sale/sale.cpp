#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define FILE "sale"
#define int long long
vector<int> v1,v2;
vector<pair<int,int>> v3;
int n,a[5001],m;
constexpr long long mod=998244353;
long long qpow(long long x,long long y){
	auto res=1ll;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
signed main(){
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	if(n>=30){
		cout << qpow(2,n) << '\n';
		continue;
	}
	sort(a+1,a+n+1,greater<int>());
	int ans=0;
	for(int _=0;_<(1<<n);_++){
		v1=vector<int>({0});
		v2=v1;
		v3.clear();
		int cur=0,cm=m;
		for(int j=1;j<=n;j++){
			if(!(_>>(j-1)&1)){
				v1.push_back(a[j]);
			} else{
				v2.push_back(a[j]);
			}
			v3.push_back(make_pair(a[j],(_>>(j-1)&1)+1));
		}
		sort(v3.begin(),v3.end(),[](auto x,auto y){
			if(x.first*y.second!=y.first*x.second)	return x.first*y.second>y.first*x.second;
			return x.first>y.first;
		});
		for(int i=0;i<n;i++){
			if(cm>=v3[i].second){
				cm-=v3[i].second;
				cur+=v3[i].first;
//				cout << "cm->" << cm << ", cur->" << cur << ".\n";
			}
		}
		for(int i=1,siz=v1.size();i<siz;i++){
			v1[i]+=v1[i-1];
		}
		for(int i=1,siz=v2.size();i<siz;i++){
			v2[i]+=v2[i-1];
		}
		for(int i=0,siz=v2.size(),siz2=v1.size();i<siz;i++){
			if(m-2*i>=0 && m-2*i<siz2 && v2[i]+v1[m-2*i]>cur){
				
//				cout << "on i=" << i << ", get ans>=" << v2[i]+v1[m-2*i] << " but cur=" << cur << ".\n";
//				 cout << "m=" << m <<  ", m-2*i=" << m-2*i << ", siz2=" << siz2 << ".\n";
				goto ed;
			}
		}
//		cout << "i=" << _ << " yes.\n";
		++ans;
		ed:;
	}
	cout << ans << '\n';
	}
	
	return 0;
}
/*
483903342 335678433 251607302 241951671 241951671 
*/
