#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAX = 100005;
const int INF = 1145141919810;
// 别急着走
// 下边有小作文 

struct Candy {
	int x, y, sum, idx;
} a[MAX];

struct SortNode {
	int x, idx;
} sn[MAX];

int n, m, ans = 0;
bool buyidx[MAX] = {0};
bool tmpbi[MAX] = {0};

bool cmp(SortNode x, SortNode y) {
	return x.x < y.x;
}

int chose() {
	int res = INF, idx = -1;
	for(int i = 1; i <= n; i++) {
		int tmp = !buyidx[i] ? a[i].x : a[i].y;
		if (res > tmp) {
			res = min(res, tmp); 
			idx = i;
		}
	}
	buyidx[idx] = !buyidx[idx];

	return res;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);

	cin >> n >> m;
	int min_idx = 1; // 最小sum的idx
	for(int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		sn[i].x = a[i].x, sn[i].idx = i; // 单独提取 x_i
		a[i].sum = a[i].x + a[i].y;  // 总和 

		// 找最小的总和
		// 优先考虑 x 更大的 
		if (a[i].sum < a[min_idx].sum) {
			min_idx = i;
		} else if (a[i].sum == a[min_idx].sum) {
			if (a[i].x > a[min_idx].x) min_idx = i;
		}
	}
	// 输出单价 
	//cout << (double)a[min_idx].sum / (double)2 << endl;

	// sort，从小往大遍历 x 
	sort(sn + 1, sn + n + 1, cmp);
	
	int cnt = 0, cast = 0;
	double max_dj = INF;
	for(int i = 1; i <= n; i++) {
		if (sn[i].idx == min_idx) continue;
		// 只看单价，不看平均 
		int tmp_dj = sn[i].x; 
		if (tmp_dj * 2 < a[min_idx].sum) {
			tmpbi[sn[i].idx] = !tmpbi[sn[i].idx];
			cnt++, cast += sn[i].x;
			//max_dj = (double) tmp_cast / (double) tmp_cnt;
			max_dj = tmp_dj;
			//printf(" -- click --\n");
		} else break;
	} 
	// 这是石山代码的一部分
	// 没什么鸟用，但是万一呢？ 
	if (max_dj * 2 < a[min_idx].sum) {
		ans += cnt, m -= cast;
		for(int i = 1; i <= n; i++)
			buyidx[i] = tmpbi[i];
	}
	// 先头买完之后还剩多少 
	//cout << m << endl;

	ans += m / a[min_idx].sum * 2, m %= a[min_idx].sum;

	if (m > 0)
		while(true) {
			int sml = chose();
			if (m - sml < 0) break;
			m -= sml;
			ans++;
		}

	cout << ans << '\n';

	return 0;
}

/*
[作文标题]
赞美愚者！
反正不要钱，多少信一点 
[作文结尾]

以下是在愚者先生庇佑下想出来的思路
换成圣爹或者猩红之主庇佑也行
还有
昨晚3点睡的
感觉考完就会猝死 
 
暴力
思路2：
a[i][2] = a[i][0] + a[i][1]
选取a[i][2] 最小的 记 i 为 idx
ans += m / a[idx][2]
如果有剩余
再chose()找最小

听起来复杂度很低
但是算不出来 
R
问题不大，过阳历7只用了0.06s 

失败
大洋李算少了

有一种可能
选取一些idx以外的第一颗糖
其花费小于a[idx][2] 但其价值大于2

那就需要提取idx
将剩下的a取a[i][0]升序sort
然后一个一个找下去
如果能用 s <= a[idx][2]的钱买到 k 个且 k >= 2
那么m -= s， ans += k;
此处理优先级最高
然后是整除和取余
然后是暴力

如果出现相同的a[i][2]但a[i][0] a[i][1]不一样取哪一个？
取a[i][0] 更大的

然而仍然不对
发现：
有时候选择k种糖，每种只买第一颗，总花费sum
有 sum / k < minn / 2
也就是单价更低(每一颗糖更便宜)

改变策略
定义单价 dj = cast / cnt (花在每个糖上的钱)
并记录max_dj
sort之后每个i看此时的dj
找最小的单价，并与minn / 2比较
如果minn / 2 > cast / cnt
就一顿操作

原来这丫是一道三分

不是在sn[i]里面找最小单价
而是单价直接比minn / 2小就可以了
即cast / cnt < minn / 2
cast * 2 < minn * cnt

还是不对
少算了 

脑子要炸了

撮个数据排一下

不看平均单价，只看单个单价，会发生什么事？
？？？？
样例六还是少算了1个
但是居然除了样例六全过了？
？？？？
样例六是什么情况？ 

午饭是前天10块在学校小卖部买的
心在滴血 


禁止在源代码中改变编译器参数（如使用#pragma命令），
禁止使用系统结构相关指令（如内联汇编）或其他可能造成不公平的方法 
	——day1.pdf
？？？
wc，还有高手
其实 � �￡ 的真正竞赛语言是机器语言 

*/
