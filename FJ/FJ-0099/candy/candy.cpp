#include<bits/stdc++.h>
#define MAXN 200005
#define int long long

using namespace std;
namespace FastIO
{
    inline string _rs()
    {
        string str="";
        int ch=getchar();
        while(ch==' ' || ch=='\n' || ch=='\r') ch=getchar();
        while(ch!=' ' && ch!='\n' && ch!='\r' && ch!=EOF){
            str.push_back(ch);
            ch=getchar();
        }
        return str;
    }
    inline void _ws(string a,char b)
    {
        int len=a.size();
        for(int i=0;i<len;i++) putchar(a[i]);
        putchar(b);
        return ;
    }
    inline int _r()
    {
        int flag=1,ans=0,ch=getchar();
        while((ch<'0' || ch>'9') && ch!=EOF){
            if(ch=='-') flag=-1;
            ch=getchar();
        }
        while(ch>='0' && ch<='9'){
            ans=(ans<<1)+(ans<<3)+(ch^48);
            ch=getchar();
        }
        return flag*ans;
    }
    inline void _w(int a,char b)
    {
        if(a<0) a=-a,putchar('-');
        int sta[22],top=0;
        do{
            sta[top++]=a%10;
            a/=10;
        }while(a);
        while(top) putchar(sta[--top]+48);
        putchar(b);
        return ;
    }
}
using namespace FastIO;

int n,m,x[MAXN],y[MAXN],sum[MAXN],ans,minn=LONG_LONG_MAX;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    n=_r(),m=_r();
    for(int i=1;i<=n;i++){
        x[i]=_r(),y[i]=_r();
        sum[i]=x[i]+y[i];
        minn=min(minn,sum[i]);
    }
    sort(x+1,x+1+n);

    ans=(m/minn)*2;
    for(int i=1;i<=n;i++){
        m-=x[i];
        int num=i+(m/minn)*2;
        ans=max(ans,num);
    }
    _w(ans,'\n');
    return 0;
}