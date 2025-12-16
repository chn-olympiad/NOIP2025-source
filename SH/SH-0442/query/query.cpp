#include<bits/stdc++.h>
//因为爱，所以坚持
using namespace std;

long long n,q,a[50050],s[50050],l,r,mx;
unsigned long long ans;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i = 1;i <= n;++i) cin>>a[i],s[i] = s[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		long long len = r-l;
		for(int i = 1;i <= n;++i){
			mx = -1e18;
			for(int j = i-len;j <= i+len;++j){
				for(int k = i;k <= i+r-l;++k){
					mx = max(mx,s[k]-s[j-1]);
				}
			}
			ans = (ans^(i*mx));
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
12:52
哎，太失败了，头痛，感觉发烧了……
越做越差
现在只A了T1，咋办啊
100+28+?+0 
T3正解我都会了，可惜有小漏洞，多组数据可能只能拿0分啊啊啊啊啊啊啊
我好渴（忘记把水杯带进考场了
12:54
我现在该干啥……
luogu id = HACKILLER
算了
不干了
因为爱，所以坚持 ;
因为爱，所以坚持 ;
因为爱，所以坚持 ;
以此来纪念我失败的NOIP 2025 ~
12:55 交卷吧 
*/ 
