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

namespace sharweek{
	
const int N = 5e4+5;
const ll inf = 1e18;
int a[N];
ll sm[N];
ll mx[N];

void mian(){
	int n,q;cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sm[i]=sm[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;cin>>L>>R;
		for(int j=1;j<=n;j++) mx[j]=-inf;
		for(int l=1;l<=n;l++){
			for(int r=l+L-1;r<=min(n,l+R-1);r++){
				for(int j=l;j<=r;j++){
					mx[j]=max(mx[j],sm[r]-sm[l-1]);
				}
			}
		}
		ull ans=0;//cout<<"T:";
		for(int j=1;j<=n;j++){
			ull qwq=1ull*j*ull(mx[j]);ans^=qwq;
			//cout<<mx[j]<<" ";
		}
		//cout<<endl;
		cout<<ans<<'\n';
	}
	
	return;
}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _=1;
	//cin>>_;
	while(_-->0){
		sharweek::mian();
	}
	
	return 0;
}
/*
我好恨 恨这固执到厚颜无耻的人
竟和曾经幸福的我同个模样
即使信仰和记忆都遍体鳞伤
仍在深渊妄想得到你的回望

The last TM_Sharweek(599540)
*/
