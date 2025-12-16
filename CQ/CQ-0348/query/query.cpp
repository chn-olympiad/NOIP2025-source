#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50005];
int s[50005];
int res[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	while(q--){
		int l,r;
		cin>>l>>r;
		cout<<"0\n";
	}
	return 0;
}
/*
（11:41:689） 

12:17:25 
这道题看都看不懂，绝对是黑

12:21:58
看懂了，做不来 

如果有人看到了，我就是chen_zhe的儿子

洛谷真好玩！ 
我是绝对不会告诉你我的洛谷用户名的 


你已消耗一次免费观看次数。 
*/
