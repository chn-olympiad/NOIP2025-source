#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+10;
 
int main(){
	//freopen("query.in","r",stdin);
	//freopen("query.out","w",stdout);
	cout<<" ";
	return 0;
}
/*
luogu
#include<bite/stdc++.h>
#include<bits/stdx++.h>
csp noip noi
AKAKAKAKAKKAKAKAKAK
freopen("a.in","w",stdin);
freopen("qwq.out","r",stdout);
序列询问（query）
florr
【题目描述】
给定一个长度为n 的整数序列a1, a2, . . . , an。
有q 次询问，其中第j (1 ≤ j ≤ q) 次询问将会给出Lj ,Rj (1 ≤ Lj ≤ Rj ≤ n)。定义
区间 [l, r] (1 ≤ l ≤ r ≤ n) 是极. 好. 的. ，当且仅当区间 [l, r] 的长度在 [Lj ,Rj ] 内，即 Lj ≤
r.l+1 ≤ Rj。定义区间 [l, r] (1 ≤ l ≤ r ≤ n) 的权. 值. 为
Σr
i=l ai。对于所有i = 1, 2, . . . , n，
求出所有包. 含. i 的极好区间的最大权值，即 max1≤l≤i≤r≤n{Σr
i=l ai | Lj ≤ r.l+1 ≤ Rj}。
【输入格式】
从文件query.in 中读入数据。
输入的第一行包含一个正整数n，表示序列长度。
输入的第二行包含n 个整数a1, a2, . . . , an。
输入的第三行包含一个正整数q，表示询问次数。
输入的第j + 3 (1 ≤ j ≤ q) 行包含两个正整数Lj ,Rj，表示第j 次询问。
【输出格式】
输出到文件query.out 中。
对于每次询问，设包含i (1 ≤ i ≤ n) 的极好区间的最大权值为ki，输出一行一个
非负整数，表示
⊕n
i=1 ((i × ki) mod 264)，其中 ⊕ 表示二. 进. 制. 按. 位. 异. 或. 。注意：对于任
意整. 数. x，存在唯. 一. 的. 非. 负. 整. 数. x′ 满足x′ ≡ x (mod 264) 且0 ≤ x′ ≤ 264 . 1，则记
x mod 264 = x′。
【样例1 输入】
1 4
2 2 4 ‐5 1
3 3
4 1 2
5 3 4
6 1 4
【样例1 输出】
1 18446744073709551603
2 8
第12 页共14 页
CCF 全国青少年信息学奥林匹克联赛CCF NOIP 2025 序列询问（query）
3 4
【样例1 解释】
对于第1 次询问：
. 包含1 的极好区间为[1, 1] 和[1, 2]，权值分别为2, 6；
. 包含2 的极好区间为[1, 2]，[2, 2] 和[2, 3]，权值分别为6, 4,.1；
. 包含3 的极好区间为[2, 3]，[3, 3] 和[3, 4]，权值分别为.1,.5,.4；
. 包含4 的极好区间为[3, 4] 和[4, 4]，权值分别为.4, 1。
因此k1 = 6，k2 = 6，k3 = .1，k4 = 1。
对于第2 次询问，k1 = 2，k2 = 2，k3 = 2，k4 = 2。
对于第3 次询问，k1 = 6，k2 = 6，k3 = 2，k4 = 2。
【样例2】
见选手目录下的query/query2.in 与query/query2.ans。
该样例满足测试点2, 3 的约束条件。
【样例3】
见选手目录下的query/query3.in 与query/query3.ans。
该样例满足测试点4 的约束条件。
【样例4】
见选手目录下的query/query4.in 与query/query4.ans。
该样例满足测试点6, 7 的约束条件。
【样例5】
见选手目录下的query/query5.in 与query/query5.ans。
该样例满足测试点8 ～ 10 的约束条件。
【样例6】
见选手目录下的query/query6.in 与query/query6.ans。
该样例满足测试点11, 12 的约束条件。
第13 页共14 页
CCF 全国青少年信息学奥林匹克联赛CCF NOIP 2025 序列询问（query）
【样例7】
见选手目录下的query/query7.in 与query/query7.ans。
该样例满足测试点13 的约束条件。
【样例8】
见选手目录下的query/query8.in 与query/query8.ans。
该样例满足测试点16 ～ 20 的约束条件。
【数据范围】
对于所有测试数据，均有：
. 1 ≤ n ≤ 5 × 104，1 ≤ q ≤ 1, 024；
. 对于所有1 ≤ i ≤ n，均有|ai| ≤ 105；
. 对于所有1 ≤ j ≤ q，均有1 ≤ Lj ≤ Rj ≤ n。
测试点编号n ≤ q ≤ 特殊性质
1 103 1
无
2, 3 3, 000 50
4 104 128
5 3 × 104 512
6, 7
5 × 104
1, 024 A
8 ～ 10
512
B
11, 12 C
13
1, 024
D
14, 15 E
16 ～ 20 无
特殊性质A：对于所有1 ≤ j ≤ q，均有Lj = Rj。
特殊性质B：对于所有1 ≤ j ≤ q，均有Rj ≤ 32。
特殊性质C：对于所有1 ≤ j ≤ q，均有Lj ≤ 16 且Rj ≥ n . 1000。
特殊性质D：对于所有1 ≤ j ≤ q，均有Lj > n/2。
特殊性质E：对于所有1 ≤ j ≤ q，均有Lj > n/4。
第14 页共14 页
*/
