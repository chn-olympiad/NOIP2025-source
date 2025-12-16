#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 10 , L = 5005 , mod = 998244353;
constexpr double eps = 1e-7;
int c , n , m , a[L] , pw[L];
struct node {
    double mark; int bas , id , w;
} q[N];
bool equ(const double &x , const double &y) {
    return fabs(x - y) <= eps;
}
int qpow(int x , int y) {
    int ans = 1;
    for (; y; y >>= 1) {
        if (y & 1) ans = ans * x % mod;
        x = x * x % mod;
    }
    return ans;
}
int C(int x , int y) {
    return pw[x] * qpow(pw[y] , mod - 2) % mod * qpow(pw[x - y] , mod - 2) % mod;
}
void _main() {
    int ans = 0;
    if (c <= 5) {
        cin >> n >> m;
        for (int i = 0; i < n; i++) cin >> a[i];
        int cnt = 0;
        for (int sta = 0; sta < (1 << n); sta++) {
            for (int j = 0; j < n; j++) {
                q[j].mark = (double)(a[j]) / ((sta >> j & 1) + 1);
                q[j].bas = a[j];
                q[j].id = j;
                q[j].w = ((sta >> j & 1) + 1);
            }
            sort(q , q + n , [](const node &A , const node &B) {
                if (!equ(A.mark , B.mark)) return A.mark > B.mark;
                if (A.bas != B.bas) return A.bas > B.bas;
                return A.id < B.id;
            });
            int rem = m;
            node l1 , l2;
            double expect = -114514;
            bool FL = 0;
            for (int j = 0; j < n; j++) {
                if (q[j].w == 1) {
                    if (FL == 0) l1 = q[j];
                    else l2 = q[j];
                    rem--;
                }
                if (q[j].w == 2 && rem == 1) {
                    expect = q[j].mark * 2; FL = 1;
                }
            }
            cnt += (bool)((l1.mark + l2.mark) >= expect);
        }
        cout << cnt << '\n';
    } else if (c == 18) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << qpow(2 , n) << '\n';
    } else {

    }
    return;
}
signed main() {
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    pw[0] = 1;
    for (int i = 1; i <= 5000; i++) pw[i] = pw[i - 1] * i % mod;
    int T; cin >> c >> T;
    while(T--) _main();
    return 0;
}
/*
我该写点什么呢
可以总结下我的OI生涯
2022.9/11-2025.11
现在是11.29，10:30，键盘声如雨，从别人的手指间洒下。
最开始学C++，是在二年级下册的时候。
那时我刚刚放弃国际象棋，妈妈说它有点费时间。二年级学业压力似乎重了些。
彼时我还不知道，这个小小的兴趣班，居然会成为我坚持了好久好久的事业。我不曾想过，它将会成为我升学的工具，更没想过我对它的态度会有如此大的波动，也不会想到它对我的人生产生多大的影响。
它是真实的梦，干涩的歌。可是梦是要醒的。
刚刚进入fz时，正是布谷欢叫的时节。竞赛组学习的难度是红-橙。偶尔教练会组织比赛，我的得分还是不错的。同学告诉我一个2048的网站，我只是偶尔跟着去玩一玩。以及，那时我认识了wyt。他和某个记不清名字的同学搞事情，考试时用教师机把网打开，让我们打开游戏网站，然后再断开王（注：离线游戏）。
然而，到了次年的1月，噩梦开始了。我们，作为一群4年级的xxs，居然要跟高中竞赛组一起上课。我连二叉树是什么都不知道，却要去学trie这样的高级数据结构。也是那时，我通过抄题解的方式，通过了我锣鼓上的第一道蓝题，01异或树。
不久后，我打游戏也不需要wyt去开网了。疫情的加重，加上我的老家在湘潭，不方便去附中，所以我就自己在家考试。小学同学告诉我有两个网站叫crazygames和ccw，显然这两个网站上的游戏比2048要好玩的多。在家模拟考试时，我就长时间地打游戏。那如何应付我的考试成绩呢？当时我的选择是抄题解。
你看看，我的堕落不像骆驼祥子。我的堕落是多么的顺畅。不过吧，我们也不能指望一个思想水平还极为幼稚而且骄傲自负的小朋友能有什么觉悟。
当然，如果仅仅是这样，我和别人的水平差距不会很大。可是小时候的wyt与我的不同就体现出来了：他上课总会跟着思考，提出问题。不知是哪一天起，我已经听不懂他提的问题了。他自己也喜欢出题。你可以说他是想出风头，也可以说他是想以此为借口糊弄老师。可是无法否认的，这个方法非常有效，时至今日依然是竞赛生非常推崇的方法。
而当时的我，只是可笑地欺骗自己，以为他的行动毫无用处。
另外，大概是我五年级上的时候，竞赛组全员开始玩florr了，还记得最开始教我玩的是ljq和wyt。我彻底陷入游戏的深渊，无法自拔了。
当时的种种，我已经难以再去回忆。再说一件事吧。
教练换成石老师以后，我终于补完了普及组的知识。而我们已经在许老师的带领下学完一点提高组知识了（显然我是没有听进去的）。
我忽然感受到了一点算法的奇妙，于是和老师，和妈妈说，我热爱信息。
老师很欣喜，妈妈也鼓励我。记得每到周六的早上六点多，我就从睡梦中惊醒。从睁眼，到脑子中出现我要起床的意识，到起床，一共只用了5秒，就为了坐一小时车去附中上信息课。这至今是我无法企及的高度。
可是到了信息组呢？我基本听不懂课，也不肯补基础知识。其实，比起费尽千辛万苦学懂知识后得到的一丁点乐趣，还是游戏给我的乐趣多。
真是可笑阿，假努力就是这样的。
未完待续...
*/
