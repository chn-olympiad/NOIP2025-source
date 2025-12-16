/*
#include<stdio.h>
#include<algorithm>
const int MOD = 998244353;
int c,t;
int n,m;
struct Candy{
    int n;
    int a;
    double x;
}candy[5010];
bool cmp(Candy a,Candy b);
{
    if(a.x != b.x) return a.x > b.x;
    else if(a.a != b.a) return a.a > b.a;
    else return a.n < b.n;
}
int main()
{
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i = 0;i<=n;++i)
        {
            scanf("%d",a[i]);
        }
    }

    // fclose(stdin);
    // fclose(stdout);
    return 0;
}
*/
// 我本来想都删掉的，但是我又想了想，其实写了这么多还是很不容易的，所以就没删
#include<stdlib.h>
#include<stdio.h>
#include<time.h>
const int MOD = 998244353;
int c,t;
long long ans;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    srand(time(0));
    scanf("%d%d",&c,&t);
    for(int i = 1;i<=t;++i)
    {
        ans = rand()*rand()*rand()*rand();
        ans = ans % MOD;
        printf("%d\n",(ans>0)?ans:-ans);
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
// 哎，想不出来就想不出来吧，不要难为自己了……QvQ
// edge://surf/  启动！！！
// 真服了，其实我更想玩扫雷……
// 好了，这个代码可以存档了！   ——2025年11月29日10:46:52
// 吉隆坡的天气好像翻云又复雨……
// 灰蒙蒙的天气好几天没有见到你……
// 电影票和收据还留在我口袋里……
// 我不习惯没有带着你的打火机……
// 好吧，我承认在CSP-S、期中考试还有现在的NOIP，我的脑子里一直在单曲循环这一段
// ——2025年11月29日12:51:02