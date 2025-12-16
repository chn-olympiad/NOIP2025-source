#include<stdio.h>
unsigned long long n,m,x[100010],y[100010],ans;
bool f[100010];
void fun(int num,int sum)
{
    if(sum >= m)
    {
        ans = (ans > num) ? ans : num;
        return;
    }
    ++num;
    for(int i = 1;i<=n;++i)
    {
        if(f[i]==0)
        {
            fun(num,sum+x[i]);
        }
        else
        {
            fun(num,sum+y[i]);
        }
        f[i] ^= 0;
    }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    /*
    突然有个问题，为什么仙人掌比谷歌小恐龙还高？
    真服了，为什么edge那个冲浪的时候，章鱼会紧追不舍，加速也能追上，官方应该削一削……
    而且有的时候我明明没有接近他，他也会追我！（他是暗恋我吗……）
    也许这回我要再创新低了！
    ——2025年11月29日11:47:11
    还有半个小时，不改了，躺平ing……
    我只是一个刚刚理解递归的蒟蒻……
    好吧，其实是中考之前备考，一个半月没碰电脑，全都忘没了
    ——2025年11月29日12:34:45
    我要用带提词器的CLion！！！         ——发癫
    freopen("candy2.in","r",stdin);
    // freopen("candy.out","w",stdout);
    吓死我了，刚刚差点没改……（其实改不改都一样……）
    ——2025年11月29日12:40:42
    */
    scanf("%lld%lld",&n,&m);
    for(int i = 1 ;i <= n;++i)
    {
        scanf("%lld%lld",&x[i],&y[i]);
    }

    fun(0,0);
    printf("%lld",ans);

    fclose(stdin);
    fclose(stdout);
    return 0;
}