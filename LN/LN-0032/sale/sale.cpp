#include<bits/stdc++.h>
using namespace std;
int f[100005][20];
int getans(int l,int r)
{
    if(l==r)return f[l][0];
    int lm=log2(r-l+1);
    return max(f[l][lm],f[r-(1<<lm-1)][lm]);
}
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>f[i][0];
    }
    for(int i=1;(1<<i)<=n;i++)
    {
        for(int j=1;j+(1<<i)-1<=n;j++)
        {
            f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
        }
    }
    int m;
    cin>>m;
    for(int i=1;i<=m;i++)
    {
        int x,y;
        cin>>x>>y;
        cout<<getans(x,y)<<endl;
    }
}
