#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define ms(x,y) memset(x,y,sizeof(x))
const int M=51145;
bool memSt;
int n,m;
int a[M],c[M],s[M],v[M],res[3005][3005];
deque<int> q;
int ans[52][3005],t[M][35],lg[M];
int L[M],R[M];
int res2[M][35];
ull ans2[555];
bool memEd;
void calc(int len)
{
    while(!q.empty()) q.pop_front();
    for(int i=1;i<=n;i++)
    {
        while(!q.empty()&&i-q.front()>=len) q.pop_front();
        if(i+len-1<=n)
        {
            v[i]=s[i+len-1]-s[i-1];
            while(!q.empty()&&v[i]>v[q.back()]) q.pop_back();
        }
        q.push_back(i);
        c[i]=v[q.front()];
    }
}
int query(int l,int r)
{
    int k=lg[r-l+1];
    return max(t[l][k],t[r-(1<<k)+1][k]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    if(n<=3000)
    {
        for(int i=1;i<=n;i++)
        {
            calc(i);
            for(int j=1;j<=n;j++) res[j][i]=c[j];
        }
        scanf("%d",&m);
        for(int i=1;i<=m;i++) scanf("%d%d",&L[i],&R[i]);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n;j++) t[j][0]=res[i][j];
            for(int k=1;(1<<k)<=n;k++)
                for(int j=1;j+(1<<k)-1<=n;j++)
                    t[j][k]=max(t[j][k-1],t[j+(1<<(k-1))][k-1]);
            for(int j=1;j<=m;j++) ans[j][i]=query(L[j],R[j]);
        }
        for(int i=1;i<=m;i++)
        {
            ull s=0;
            for(int j=1;j<=n;j++) s^=(ull)(j)*(ull)(ans[i][j]);
            cout<<s<<"\n";
        }
    }
    else
    {
        scanf("%d",&m);
        bool flag=0;
        for(int i=1;i<=m;i++) scanf("%d%d",&L[i],&R[i]),flag|=(L[i]!=R[i]);
        if(!flag)
        {
            for(int i=1;i<=m;i++)
            {
                if(L[i]==R[i])
                {
                    calc(L[i]);
                    ull s=0;
                    for(int j=1;j<=n;j++) s^=(ull)(j)*(ull)(c[j]);
                    cout<<s<<"\n";
                }
            }
        }
        else
        {
            for(int i=1;i<=32;i++)
            {
                calc(i);
                for(int j=1;j<=n;j++) res2[j][i]=c[j];
            }
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=32;j++) t[j][0]=res2[i][j];
                for(int k=1;(1<<k)<=32;k++)
                    for(int j=1;j+(1<<k)-1<=32;j++)
                        t[j][k]=max(t[j][k-1],t[j+(1<<(k-1))][k-1]);
                for(int j=1;j<=m;j++) ans2[j]^=(ull)(i)*(ull)(query(L[j],R[j]));
            }
            for(int i=1;i<=m;i++) cout<<ans2[i]<<"\n";
        }
    }
    return 0;
}