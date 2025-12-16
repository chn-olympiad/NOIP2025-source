#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int ptc=5e2+10;
int ar[ptc];
int qsv[ptc];
int st[20][ptc];
void init(int n)
{
    for(int i=0;i<n;i++)st[0][i]=i;
    for(int j=1;1<<j<=n;j++)
    {
        for(int i=0;i+(1<<j)<=n;i++)
        {
            if(ar[st[j-1][i]]<ar[st[j-1][i+(1<<j-1)]])
                st[j][i]=st[j-1][i];
            else
                st[j][i]=st[j-1][i+(1<<j-1)];
        }
    }
}
int qry(int l,int r)
{
    l=max(0,l);
    int p=log2(r-l+1);
    if(ar[st[p][l]]<ar[st[p][r-(1<<p)+1]])return st[p][l];
    return st[p][r-(1<<p)+1];
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%d",ar+i);
    for(int i=1;i<=n;i++)ar[i]+=ar[i-1];
    init(n+1);
    int q;
    scanf("%d",&q);
    while(q--)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        deque<int> q;
        ull fans=0;
        for(ll i=n;i>=l;i--)
        {
            while(!q.empty()&&q.front()-l>=i)q.pop_front();
            qsv[i]=qry(i-r,i-l);
            while(!q.empty()&&qsv[q.front()]>=qsv[i])q.pop_back();
            q.push_back(i);
            int x=q.front();
            ull cans=ar[q.front()]-qsv[q.front()];
            fans^=cans*i;
        }
        for(int i=l-1;i>0;i--)
        {
            while(!q.empty()&&q.front()-l>=i)q.pop_front();
            int x=q.front();
            ull cans=ar[q.front()]-qsv[q.front()];
            fans^=cans*i;
        }
        printf("%llu\n",fans);
    }
}
