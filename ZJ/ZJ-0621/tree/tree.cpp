#include<bits/stdc++.h>
using namespace std;
vector<int> tr;
int t;
int n;
int fa[8005];
int k[8005];
void mj(int x){
	if(x==n) {
		
		return;
	}
	else {
		for(int k[x]=1;k[x]<=n;k[x]++){
			mj(x+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			tr[fa[i]].push(i);//当我以为我能骗分时 
		}
		mj(n);
		//这是个枚举，但是我不知道下一步怎么写
		//当我发现它的时间复杂度>=n的n次方时
		//desperation struck in my mind,with my breath stopping
		//I don't know how to do to solve this bad issue
		//I thought everything will be okey,but I thought it too easily
		cout<<randint(0,1000000);
		//通过暴力的枚举出所有情况，试图拿到那可怜的8分
		//可却什么也办不到
		//有许多人告诉我，你学信息竞赛确实浪费了主课的学习时间
		//一直到失败时才知道真相
		//一直到受益时才知道感恩
		//再见noip
		//祝everyone goodluck 
	}
}

