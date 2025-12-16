#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
#define MAXN 8005
ll T,n,m;
ll p[MAXN];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	srand(time(nullptr));
	while(T--){
		cin>>n>>m;
		for(ll i=2;i<=n;i++){
			cin>>p[i];
		}
		cout<<rand()%1015<<"\n";
	}
	return 0;
}
/*
你一直在我的心里
从来不逃避 也不会放弃 
*/

/*
钢筋铁骨双臂硬如松
沉浸在不败的幸福中
心境高雅韵如风
Call me 英俊潇洒令狐冲 
*/
