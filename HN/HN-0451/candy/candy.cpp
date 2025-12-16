#include<bits/stdc++.h>
using namespace std;
struct node{
    long long x, y;
    bool operator < (const node &A)const{
        if((x + y) == (A.x + A.y)) return x > A.x;
        return (x + y) < (A.x + A.y);
    }
} a[100010];
long long n, m;
bool cmp(const node &A, const node &B){
    return A.x < B.x;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(long long i = 1; i <= n; i++){
        scanf("%lld%lld", &a[i].x, &a[i].y);
    }
    sort(a+1, a+n+1);
    sort(a+2, a+n+1, cmp);
    long long ans = m / (a[1].x + a[1].y) * 2 + ((m % (a[1].x + a[1].y) >= a[1].x) ? 1 : 0);
    for(long long i = 2; i <= n; i++){
        m -= a[i].x;
        ans = max(ans, m / (a[1].x + a[1].y) * 2 + ((m % (a[1].x + a[1].y) >= a[1].x) ? 1 : 0) + i - 1);
    }
    printf("%lld", ans);
    return 0;
}
/*
睁开眼重新堕入平凡的世界
辗转枯燥的生活一天又一天
曾为之绚乱的爱 是那么 遥远
我终于 能对你
说出那句在被抛弃之前
没能得到的告别
再见再不见
无比珍视过的一切
再也不敢将情感裸露在外
不如随波放任交流意识的涣散
无论重来多少次我都仍会将你忘怀
涂抹去这一片原本就不属于我的色彩
所有羁绊终归于平淡
命运悉数接受现实的安排
无谓窥见过美好的灵魂如何哭喊
不过回归空白
空白的未来
亲手撕开永恒的梦
我追逐的泡沫 原来如此沉重
如今我再也不回头
向注定的毁灭 无所惧的行走
我愿回溯选择
选择与象牙塔的幻影相错
承受 注定的偏颇
也不愿在 拥抱过浓墨重彩的热烈后
被迫离开
属于我们的时代
属于谁的期待
已不能到来(以为能将剧本更改反抗整个时代)
说声再见
与所与虚妄诀别
我本就不该将情感匿于深海
自命不凡妄图独自背负苦难
否则思念怎会将固执永远割断
声声呼唤故事不应我的意识终结
所有羁绊终归于平淡
命运悉数接受现实的安排
无谓窥见过美好的灵魂如何哭喊
不过回归空白
空白的未来
*/