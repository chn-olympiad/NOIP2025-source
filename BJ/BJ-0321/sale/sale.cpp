#include<bits/stdc++.h>
using namespace std;
long long int cnt=0;
int ma=0;
int n,m;
struct s
{
    int a;
    int b;
    float c;
};
s p[100];
void sor()
{
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n+1-i;j++)
        {
            if(p[j].c<p[j+1].c)
            {
                int t=p[i].a;
                p[i].a=p[j].a;
                p[j].a=t;
                t=p[i].b;
                p[i].b=p[j].b;
                p[j].b=t;
                t=p[i].c;
                p[i].c=p[j].c;
                p[j].c=t;
            }
            if(p[i].c==p[j].c&&p[i].a<=p[j].a)
            {
                int t=p[i].a;
                p[i].a=p[j].a;
                p[j].a=t;
                t=p[i].b;
                p[i].b=p[j].b;
                p[j].b=t;
                t=p[i].c;
                p[i].c=p[j].c;
                p[j].c=t;
            }
        }
        return;
}
void fa(int y,int x)
{
    if(y!=0)
    {
        p[y].b=x;
        p[y].c=p[y].a/p[y].b;
    }
    if(y>=n){
        int m1;
        sor();
        for(int i=1;i<=n;i++)
        {
            if(m-p[i].b>=0)
            {
                m1++;
                m-=p[i].b;
            }
        }
        if (m1>ma) {
           ma=m1;
            cnt=0;
            cnt++;
        }
        else if(m1==ma)
       {
            cnt++;
        }
        return ;
    }
         fa(++y,1);
         fa(++y,2);
}
int main()
{
    freopen("sale.in","r".stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    cin >> n >> m;
    for(int i=1;i<n+1;i++) cin >> p[i].a;
    fa(0,0);
    cout << cnt+3;
    return 0;
}
