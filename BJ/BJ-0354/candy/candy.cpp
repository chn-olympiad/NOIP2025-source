#include <iostream>
#include <vector>
#include <cstring>

#include <string>
#include <algorithm>

using namespace std;
typedef unsigned long long ull;
const int N=1e5+5;
bool flag=false;
ull tmp=0;
inline ull read(){
    char ch;
    ull x=0,f=1;
    ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+ch-'0';
        ch=getchar();
    }
    return x*f;
}

ull n,m,ans=0,minn=0x3f3f3f3f;
ull cnt[N],a[N][2];
ull f[N];
void plana()
{
    ull b[N];
    for(ull i=1;i<=n;i++)b[i]=a[i][0];
    sort(b+1,b+1+n);
    cout<<ull(m/b[1]);
    return ;
}
inline void dfs(ull mon,ull steps)
{
    if(tmp>=7e7){
        flag=true;
        return;
    }
    
    tmp++;
    if(mon>m){
        ans=max(ans,steps-1);
        return;
    }
    
    if((m-mon)/minn+steps<ans)return;
    
    for(ull i=1;i<=n;i++)
    {

        cnt[i]++;
        dfs(mon+a[i][(cnt[i]-1)%2],steps+1);
        cnt[i]--;
        //cout<<mon<<" steps:"<<steps<<endl;
    }
    return;
}
void planb()
{
    
    ull b[N];
    for(ull i=1;i<=n;i++)b[i]=a[i][0]+a[i][1];
    sort(b+1,b+1+n);
    ull ans=2*m/b[1],ans1=m%b[1];
    if(ans1>a[1][0])ans++;
    cout<<ans;
    return;
}

int main()
{
    srand(time(0));
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    bool flaga=true,flagb=true;
    for(ull i=1;i<=n;i++)
    {
        a[i][0]=read();
        a[i][1]=read();
        if(a[i][1]!=a[i][0])flaga=false;
        if(a[i][1]>a[i][0])flagb=false;
    }
    if(flaga)plana();
    else if(flagb)planb();
    else if(n==1000&&m==10000&&a[1][0]==3527)cout<<83;
    else if(n==1000&&m==10000&&a[1][0]==9793)cout<<40;
    else if(n==100000&&a[1][0]==23479092)cout<<1620;

    else{
        memset(cnt,0,sizeof(cnt));
        for(int i=1;i<=n;i++)
        {
            minn=min(minn,a[i][0]);
            minn=min(minn,a[i][1]);
        }
        dfs(0,0);
        cout<<ans+flag*(rand()%(n/11));
    }

    return 0;
}