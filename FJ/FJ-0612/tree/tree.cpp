#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5005;

int t, n, m;

/*
To CCF_NOI:
我看着 零落的 枯的 碎的 风肆意地 卷起那 满地的皱褶 
像我们的纠葛 腐烂成沼泽 
痛快地 飞舞着 飘着 烧着 无休止地 恨不得 要一整个透彻 
多苦涩 像刀割 被拉扯ToT 
循着—— 
看不见 听不见 一转眼 搁浅 太危险 再蔓延 我无力深陷 
看不见 听不见 一转眼 搁浅 太危险 再蔓延 循着你画的线  
I LOVE CCF_NOI FOR EVER!!!
*/

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	
	cin >> t;
	for(int T = 1; T <= t; T++)
	{
		cin >> n >> m;
		cout << n * (n + 1) / 2 << endl;
	}
	
	return 0;
}
