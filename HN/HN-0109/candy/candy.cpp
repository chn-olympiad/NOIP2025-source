#include<iostream>
#include<algorithm>
using namespace std;
using ll=long long;
const int maxn=100000;
struct candies
{
    ll x,y,id;
}candy[maxn+1],zzz;
bool cmp1(const candies &a,const candies &b)
{
    return a.x+a.y<b.x+b.y;
}
bool cmp2(const candies &a,const candies &b)
{
    return a.x<b.x;
}
int n;
ll m,cnt;
int main()
{
    #ifndef not_fio
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    #endif
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>candy[i].x>>candy[i].y;
        candy[i].id=i;
    }
    sort(candy+1,candy+1+n,cmp1);
    zzz=candy[1];
    #ifdef debug
    cout<<zzz.x<<' '<<zzz.y<<endl;
    cout<<endl;
    #endif
    sort(candy+1,candy+1+n,cmp2);
    int lst;
    for(lst=1;lst<=n&&m>=candy[lst].x&&candy[lst].x*2<=zzz.x+zzz.y;lst++)
    {
        m-=candy[lst].x;
        ++cnt;
        #ifdef debug
        cout<<"m="<<m<<endl;
        cout<<"cnt="<<cnt<<endl;
        #endif
        //只能买一次了
    }//如果正好等于 zzz 相当于后面又买了一个奇数的
    cnt+=(m/(zzz.x+zzz.y))*2;//一直买买买
    m%=(zzz.x+zzz.y);
    if(m+candy[lst].x>=zzz.x+zzz.y)
    {
        --cnt;
        m+=candy[lst].x;
        cnt+=(m/(zzz.x+zzz.y))*2;//一直买买买
        m%=(zzz.x+zzz.y);
    }
    else
    {
        for(;lst<=n&&m>=candy[lst].x;lst++)
        {
            m-=candy[lst].x;
            ++cnt;
            #ifdef debug
            cout<<"m="<<m<<endl;
            cout<<"cnt="<<cnt<<endl;
            #endif
            //如果 m 不够 zzz 就来这
        }
    }
    cout<<cnt<<endl;
    return 0;
}
//g++ candy.cpp -o candy -O2 -std=c++14 -static