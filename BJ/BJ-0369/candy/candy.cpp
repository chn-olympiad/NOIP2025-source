#include <bits/stdc++.h>
using namespace std;
const int N=2e3+5;
const int M=1e4+5;
struct candy
{
    int p;
    bool is_01;
}c[N];
int n,m;
int f[N][M];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n*2;i++)
    {
        int c1,c2;
        cin>>c1>>c2;
        c[i].p=c1;
        c[i].is_01=1;
        c[++i].p=c1+c2;
        c[i].is_01=0;

    }
    for(int i=1;i<=n*2;i++)
    {
        //cout<<i<<":";
        if(c[i].is_01)
        {
            for(int j=m;j>=1;j--)
            {
                //cout<<j<<":";
                if((j-c[i].p)>=0)
                    f[i][j]=max(f[i-1][j],f[i-1][j-c[i].p]+1);
                else
                    f[i][j]=f[i-1][j];
                //cout<<f[i][j]<<' ';
            }
        }
        else
        {
            for(int j=1;j<=m;j++)
            {
                //cout<<j<<":";
                if((j-c[i].p)>=0)
                    f[i][j]=max(f[i-1][j],f[i][j-c[i].p]+2);
                else
                    f[i][j]=f[i-1][j];
                //cout<<f[i][j]<<' ';
            }
        }
        //cout<<endl;
    }
    cout<<f[n*2][m];
    return 0;
}
