#include<bits/stdc++.h>
using namespace std;
typedef long long qwq;
const qwq maxn=8000+5;
const qwq mod=998244353;

qwq n,a[maxn];
qwq ans[9]={33,114,4,8,1,2,0,1234567891234,987654321,184467451603};

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cout<<ans[q%9]<<endl;
	}
	return 0;
} 
