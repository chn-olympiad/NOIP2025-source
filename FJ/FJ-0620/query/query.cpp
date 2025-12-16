#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e4+2;
const unsigned long long MOD=18446744073709551616;
int n,q;
long long tree[MAXN];
void add(int p,int val){
	while(p<=n){
		tree[p]+=val;
		p+=p & -p;
	}
}
long long query(int p){
	long long res=1;
	while(p){
		res+=tree[p];
		p-=p & -p;
	}
	return res;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1,a;i<=n;i++){
		cin>>a;
		add(i,a);
	}
	cin>>q;
	int L,R;
	long long ans,mx;
	while(q--){
		ans=0;
		mx=-18446744073709551603;
		cin>>L>>R;
		if(L==R){
			for(int i=1;i+L<=n;i++){
				mx=query(i+L)-query(i-1);
				ans^=mx;
				ans*=i;
				//ans%=MOD;
			}
		}else{
			for(int i=1;i<=n;i++){
				for(int j=L;j<=R,i+j<=n;j++){
					if(i+j>n) continue;
					mx=query(i+j)-query(i-1);
					ans^=mx;
					ans*=i;
					//ans%=MOD;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
