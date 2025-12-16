#include <bits/stdc++.h>
using namespace std;
int n;
long long m,a[100010],mi=3e9,ans,sum=0;
int main() {
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		y+=x;
		mi=min(mi,y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum<=m){
			ans=max(ans,i+(m-sum)/mi*2); 
		}
	}
	cout<<ans<<'\n';








	return 0;

}

/*
拆成“1个xi的01背包” 和 “无限个xi+yi，价值为2的完全背包”

所有背包中，一定贪心地选择最小的

也就是两个 然后求个数

然后是不是 O(1) 了？

如果价值 1 选了  >=2 个，那么肯定都要选，

应该只有 0/1/全选 3种分桃

哦不太对

01部分排序，然后一定选择一段前缀，然后计算完全的

做完了？ 







candy.exe < candy1.in > candy1.out
fc candy1.ans candy1.out
candy.exe < candy2.in > candy2.out
fc candy2.ans candy2.out
candy.exe < candy3.in > candy3.out
fc candy3.ans candy3.out
candy.exe < candy4.in > candy4.out
fc candy4.ans candy4.out
candy.exe < candy5.in > candy5.out
fc candy5.ans candy5.out
candy.exe < candy6.in > candy6.out
fc candy6.ans candy6.out
candy.exe < candy7.in > candy7.out
fc candy7.ans candy7.out


AC!8:58

*/


