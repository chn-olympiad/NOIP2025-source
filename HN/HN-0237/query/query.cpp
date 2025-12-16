#include<bits/stdc++.h>
using namespace std;
inline int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,a[114514],b1[1919810],b2[1919810];
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    int m=read();
    for(int i=1;i<=n;i++) b1[i]=read(),b2[i]=read();
    return 0;
}
/*
   时代ccf women喜欢你
   women喜欢你呀 women喜欢你
   你是最棒最棒的 最棒的
   （算了我编不下去了）
   anyu能看到我么awa
*/
