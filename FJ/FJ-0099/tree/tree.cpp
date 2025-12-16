#include<bits/stdc++.h>
#define MAXN 105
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

int T,n,m,p[MAXN],num[MAXN],ans;
bitset<MAXN> vis[MAXN];
vector<int> edge[MAXN];

int ans1;
void dfs1(int p)
{
    int len=edge[p].size();
    for(int i=0;i<len;i++){
        int Npc=edge[p][i];
        dfs1(Npc);
        vis[p]|=vis[Npc];
    }
    for(int i=0;i<=n;i++){
        if(vis[p][i]==0){
            ans1+=i;
            break;
        }
    }
    return ;
}

void dfs(int p)
{
    if(p>n){
        //cout<<"\ta= ";///////////////////////////////////////////////
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++) vis[i][j]=0;
            vis[i][num[i]]=1;
            //cout<<num[i]<<" ";///////////////////////////////////////
        }
        //cout<<endl;///////////////////////////////////////
        ans1=0;
        dfs1(1);
        //cout<<"\tans1="<<ans1<<endl<<endl;/////////////////////////////////
        //sleep(0.5);////////////////////////////////////////////////////////
        //getchar();///////////////////////////////////////////////////
        ans=max(ans,ans1);
        return ;
    }

    for(int i=0;i<=n;i++){
        num[p]=i;
        dfs(p+1);
    }
    return ;
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    T=_r();
    while(T--){
        n=_r(),m=_r();
        ans=0;
        for(int i=1;i<=n;i++) edge[i].clear();
        for(int i=2;i<=n;i++){
            p[i]=_r();
            edge[p[i]].push_back(i);
        }
        dfs(1);
        _w(ans,'\n');
    }
}