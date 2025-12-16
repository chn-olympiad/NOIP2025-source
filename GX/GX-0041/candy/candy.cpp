#include<bits/stdc++.h>//20feng
using namespace std;
typedef long long LL;
const int N=1e5+10;
LL n,m,a[N][3],res;
bool ok=1;
void dfs(LL u,LL sum)//u=gongmaicishu
{
    if(!ok)
    {
        res=max(res,u);
        cout<<res;
        return;
    }
    dfs(u+1,sum);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=2;j++)
        {
            cin>>a[i][j];
        }
    }

    if(n==1)
    {
        LL cnt=0,mi=0;
        mi=min(a[1][1],a[1][2]);
        for(int i=1;i>0;i++)//wuxianxunhuan
        {

            if(i%2==0)
            {
                //cout<<0<<endl;
                if(m-a[1][2]<0) break;
                m=m-a[1][2];
                cnt++;
            }
            else
            {
                //cout<<1<<endl;
                if(m-a[1][1]<0) break;
                m=m-a[1][1];
                cnt++;
            }
        }
        cout<<cnt;
        return 0;
    }

    bool AAA=1;//////
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=2;j++)
        {
            if(a[i][j]!=a[i][1]) AAA=0;
        }
    }
    if(AAA)
    {
        LL yige=2e9;
        for(int i=1;i<=n;i++)
        {
            yige=min(yige,a[i][1]);
        }
        cout<<m/yige;
        return 0;
    }
    //dfs(0,0);
    return 0;
}
