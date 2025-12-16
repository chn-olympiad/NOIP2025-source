#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+9;
int n,q,a[N],s[N];
void print(__int128 x){
	if(x==0) return;
	print(x/10);
	cout<<(int)(x%10);
}
/*
最后五分钟，不知道干点啥好
4年OI如一梦 这次1=的话明年就不来打了
希望今天之后我不用再打开DevC++ 
*/
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 MOD=1;
	for(int i=1;i<=64;i++) MOD*=2;
	print(MOD);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	int q; cin>>q;
	while(q--){
		int l,r; cin>>l>>r;
		cout<<0<<endl;
	}
	return 0;
}
