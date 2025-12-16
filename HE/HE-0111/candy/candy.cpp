#include<bits/stdc++.h>
#define int long long
#define Xuanbo return 0
using namespace std;
const int N=1e5+10;
int n,m,ans,res;
int x[N],y[N];
int mi=INT_MAX;
int s[N];
int a[N];
/*
我想进奇葩行为可以吗

想对所有看到它的OIer说： 
不管是考好的还是抱有遗憾的 ， 
不管以后是否继续在OI这条路上走下去， 
希望我们都能保持自己的初心，
未来的路很长，
当你迷茫时，
请相信，回头望去， 
一定是不悔的青春。 

——Xuanbo 

估分 100+20+8不要挂可以吗求求了 
*/
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(a+1,a+1+n,[](int k,int o){return k<o;});
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	for(int i=0;i<=n;i++){
		int lst=m-s[i];
		ans=max(ans,i+(lst/mi)*2);
	}
	cout<<ans;
	Xuanbo;
}
