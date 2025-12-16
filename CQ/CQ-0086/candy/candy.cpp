//the code is from chenjh
#include<bits/stdc++.h>
#define MAXN 100005
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
// typedef pair<int,bool> PIB;
int n;
LL m;
PII a[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int b=2000000000;
	for(int i=1;i<=n;i++)
		scanf("%d%d",&a[i].first,&a[i].second),b=min(b,a[i].first+a[i].second);
	sort(a+1,a+n+1);
	LL ans=m/b*2;
	for(int i=1;i<=n&&a[i].first<=m;i++)
		m-=a[i].first,ans=max(ans,i+m/b*2);
	printf("%lld\n",ans);
	return 0;
}
/*

!noip@Nov29,2025:dream

Change:



Idea:

可以看作是合卖和单卖。

合卖可以买无限个，单卖只能卖一个。

得到数量尽可能多，单价尽可能小。

按单价在一起排序。

单价一样怎么办？

单价一样优先买合的。

第 6 个大样例不对。

我求出来答案少 1。

很简单的例子：

1 7
3 4

此时应该合着买而不是单着买。

怎么办？

合着买的最多有一种，就取最小那个。

枚举单选前缀即可。

Command:

g++ candy.cpp -o candy -O2 -std=c++14 -static -Wall -Wextra -Wshadow

g++ candy.cpp -o candy -O2 -std=c++14 -Wall -Wextra -Wshadow -fsanitize=address,undefined,signed-integer-overflow

cp ./data/candy/candy1.in candy.in
cp ./data/candy/candy1.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ

cp ./data/candy/candy2.in candy.in
cp ./data/candy/candy2.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ

cp ./data/candy/candy3.in candy.in
cp ./data/candy/candy3.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ

cp ./data/candy/candy4.in candy.in
cp ./data/candy/candy4.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ

cp ./data/candy/candy5.in candy.in
cp ./data/candy/candy5.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ

cp ./data/candy/candy6.in candy.in
cp ./data/candy/candy6.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ

cp ./data/candy/candy7.in candy.in
cp ./data/candy/candy7.ans candy.ans
time ./candy
diff candy.out candy.ans -BZ




*/