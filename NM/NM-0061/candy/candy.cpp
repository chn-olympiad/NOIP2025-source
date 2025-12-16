#include<bits/stdc++.h>
#include<queue>
using namespace std;
typedef long long ll;
ll m,ans=0;
int n,a1[100050],a2[100050],minn=1e9+5,a[100050],tmp;
bool flag1=true,flag2=true;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //-----我求你了别忘删注释-------
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
        {scanf("%d%d",&a1[i],&a2[i]);
         if(minn>=a1[i]+a2[i]) {minn=a1[i]+a2[i];tmp=min(tmp,a2[i]);}
         if(a1[i]!=a2[i]) flag1=false;
         if(a1[i]<a2[i]) flag2=false;
         }
    a[0]=1e9+5;
    if(flag1) {sort(a1+1,a1+1+n);
              printf("%lld\n",m/a1[1]);
              return 0;
              //这分还挺好骗的?
              }
    if(flag2) {
    sort(a1+1,a1+1+n);
    sort(a2+1,a2+1+n);
    ans+=m/minn;
    ans*=2;
    m%=minn;
    if(m>=a1[1]) ans++;
    printf("%lld\n",ans);
    return 0;
    }
    for(int i=1;i<=n;i++)
        a[i]=i;
    for(int i=1;i<n;i++)
        for(int j=n;j>i;j--)
            if(a1[a[j-1]]>=a1[a[j]]) swap(a[j],a[j-1]);
    //for(int i=1;i<=n;i++) printf("%d ",a[i]);
    //cout<<endl;
    ans+=m/minn;
    ans*=2;
    m%=minn;
    //m+=minn;
    //ans-=2;
    //printf("最便宜的一对:%d 已买颗数:%lld 剩余钱数:%lld\n",minn,ans,m);
    //queue <int> pos;
    for(int i=1;i<=n;i++)
        if(m>=a1[a[i]]&&a1[a[i]]>=tmp) {ans++;m-=a1[a[i]];
                                        //printf("m:%lld 价钱:%d 位置:%d\n",m,a1[a[i]],a[i]);
                                        }
    /*
    {
        while(!pos.empty()&&a2[pos.front()]<=a1[a[i]]&&m>=a2[pos.front()])
            {m-=a2[pos.front()];
             ans++;
             printf("m:%lld 价钱:%d 位置:%d\n",m,a2[pos.front()],pos.front());
             pos.pop();
             }
        if(m>=a1[a[i]]&&a1[a[i]]>=tmp) {ans++;m-=a1[a[i]];
                                        printf("m:%lld 价钱:%d 位置:%d\n",m,a1[a[i]],a[i]);
                                        pos.push(a[i]);
                                        }
    }
    */
    printf("%lld\n",ans);
    return 0;
}
//      燃尽了 希望数据良心 让我多骗点<3
//      亏我来之前还在看线段树 为啥不考T——T
//      !noip@Nov29,2025:dream
//      just kidding. no dreams hhhhhh
//      要求不高 我就想要个二等(不报0也行)
//      去年报0太难看了:(
//      Welcome To The Lonely Club 2025.12.5 by AW x Steve Aoki
