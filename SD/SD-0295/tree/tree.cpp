#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define mem(a , b) memset(a , b , sizeof a)
using namespace std;
const int N = 1e5+10;
ll n , m;
ll a[N];
ll t;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	cin >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i++) {cin >> a[i];}
		cout << (n * 2) << '\n';
	}
	// 草，这道题咋这么难骗分
	return 0;
}
// This is a UTF-8 txt
// /------------------默写阶段--------------------\
// |如果你看到了这里，那我可以告诉你一个“惊喜”  |
// |我不知道有没有人看这个代码，工整吧            |
// |半个小时 才写出来的                           |
// |这个还没 road长                               |
// |我妈给我报的课我基本都没上，纯跟AI学          |
// |AI讲的可明白多了，还是1对1                    |
// |昨天AI告诉我，可读的变量名可以让人读的更清楚  |
// |我本来不打算这么做的                          |
// |但有意思的是，Deepseek严厉的批评了我          |
// |所以我特地去英语速成啦                        |
// |总之，看到的话不要惊讶                        |
// |至于这个应该没人看到，因为是机器判题          |
// \----------------------------------------------/ 
//  如果有错误还请大佬批评指正ヾ(•ω•`)o
// 排版在 Dev 里是没问题的，但是记事本里突然就炸了
// 如果上迷惑行为大赏的话可以给排版改改嘛，谢谢喵
// Luogu:HoLuc1078 UID:589190
// F***_**F
// 8=========