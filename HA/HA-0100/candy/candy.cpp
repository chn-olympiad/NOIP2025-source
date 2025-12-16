#include<bits/stdc++.h>

using namespace std;
using ll=long long;

/*struct node{
	int odd,even,couple;
};

void cmp1(node a,node b){
	return a.couple>b.couple;
}
*/

const int N=1e5+10;
int n,m;
int even[N];//奇数
int odd[N];//偶数
int total[N];
int minn=INT_MAX;

void init() {
	for(int i=0; i<n; i++) {
		int a,b;
		cin>>a>>b;
		total[i]=a+b;
		even[i]=a;
		odd[i]=b;
		minn=min(minn,total[i]);
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);

	cin>>n>>m;
	init();

	sort(even,even+n);

	int k=m%minn;
	int couple_ans=m/minn;
	int ans=0;

	for(int i=0; k>=even[i] and k>0; i++) {
		if(k>=even[i]) {
			k-=even[i];
			ans++;
		}
	}

//写背包dp

	ans+=(couple_ans*2);
	cout<<ans<<endl;

	return 0;
}

/*
先把一组所需的金钱进行预处理
计算出最小总价值
然后可以进行单个的计数 背包dp
*/
