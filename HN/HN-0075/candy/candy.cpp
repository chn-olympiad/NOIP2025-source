//比十年更早之前，我便歌颂着明天
//如果我能单纯爱上一片树叶，是否就能做到再次爱上这个世界
#include <bits/stdc++.h>

#define pb push_back
#define fst first
#define sec second

using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128 = __int128;

const int N = 1e5+50;

namespace sharweek{
	
ll x[N],y[N];
ll sm[N];
ll mnxy=1e18;

void mian(){
	int n;ll m;cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];mnxy=min(mnxy,x[i]+y[i]);
	}
	sort(x+1,x+1+n);//如果错了改这里
	for(int i=1;i<=n;i++){
		sm[i]=sm[i-1]+x[i];
	}ll ans=0;
	for(int i=0;i<=n;i++){
		ll qwq=m-sm[i];
		if(qwq<0) break;
		ans=max(ans,i+(qwq/mnxy)*2);
	}
	cout<<ans<<endl;
	
	return;
}
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _=1;
	//cin>>_;
	while(_-->0){
		sharweek::mian();
	}
	
	return 0;
}

/*
跃动着右心而降生的我
将一切标为不接受
*/
