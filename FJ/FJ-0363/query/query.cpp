#include <iostream>
#define int long long

const int N = 5e4 + 5;
const int INF = 1e18 + 7;

int n;
int a[N];

int s[N];

int L,R;

inline int get_sum(int l,int r)
{
	return s[r] - s[l - 1];
}

void solve()
{
	std :: cin >> L >> R;
	//std :: cout << "\n==========\n";
	unsigned long long ans = 0;
	for (int i = 1 ; i <= n ; i ++)
	{
		int now_ans = -INF;
		for (int l = 1 ; l <= n ; l ++)
		{
			for (int r = 1 ; r <= n ; r ++)
			{
				if (r - l + 1 > R || r - l + 1 < L) continue;//不是极好的
				if (i < l || i > r) continue;//没有包含i
				int w = get_sum(l,r); 
				//std :: cout << "w:" << w << " " << "now_ans:" << now_ans << "\n";
				now_ans = std :: max(now_ans,w);
			}
		}
		//std :: cout << "k:" << now_ans << " ";
		ans ^= (i * now_ans);
	}
	//std :: cout << "\n";
	//std :: cout << "\n=====================\n";
	std :: cout << ans << "\n";
	//std :: cout << "\n=====================\n";
}

signed main()
{
	std :: ios :: sync_with_stdio(false);
	std :: cout.tie(0);
	std :: cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std :: cin >> n;
	for (int i = 1 ; i <= n ; i ++) std :: cin >> a[i];
	for (int i = 1 ; i <= n ; i ++)
	{
		s[i] = s[i - 1] + a[i];
	}
	int q;
	std :: cin >> q;
	while (q -- ) solve();
	return 0;
	//OI生涯最后一场比赛,
	//一切都结束了.
	//分别总是来的如此仓促, 
	//有的人的旅途还要继续,而我的已经结束了.
	//###    #   #   #####
	//#  #    # #    #
	//###      #     ####
	//#  #     #     #
	//###      #     #####.
}
