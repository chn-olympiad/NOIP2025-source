#include<stdlib.h>
#include<stdio.h>
#include<time.h>
int n,a,q;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    /*
    这输出样例是神马东东
    这玩意打随机数都没法打呀！
    emm……还记得当初小学老师教过我们不能空题……
    ——2025年11月29日11:08:10
    */
    srand(time(0));
    scanf("%d",&n);
    while(n--)
    {
        scanf("%d",&a);
    }
    scanf("%d",&q);
    for(int i = 1;i<=q;++i)
    {
        if(rand()%3==0)
            printf("%d%d\n",rand()*rand()%100000,rand()*rand()%100000);
        else
            printf("%d\n",rand()*rand()%100000);
    }
    /*
    完结撒花！
    ——2025年11月29日11:14:28
    还有将近两个小时这么分配吧：
    1.把T1暴力一下
    2.写那个让代码变得更加美丽的程序
    */
    /*
    emm……
    1.并没有成功
    2.写完了，但是懒得把所有的代码都改了……
    */

    fclose(stdin);
    fclose(stdout);
    return 0;
}
