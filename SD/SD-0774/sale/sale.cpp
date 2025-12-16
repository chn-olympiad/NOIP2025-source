#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod=998244353;
int c,n,t,m,a[5005],ans; 
int poww(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			(ans*=a)%=mod;
		}
		(a*=a)%=mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	ifstream fin("sale.in");
	ofstream fout("sale.out");
	cin.rdbuf(fin.rdbuf());
	cout.rdbuf(fout.rdbuf());
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>ans;
			for(int i=0;i<n;i++){
				cin>>ans;
			}
			cout<<pow(2,n)<<'\n';
		}
	}
	return 0;
} 
/*
怎么是数数题啊
好像不是
-------------------
题意：按照题目中给的策略，最优的方案数

没思路，开T3
------------------- 
特殊性质A 可打 4pts 

输出2^n 
*/
