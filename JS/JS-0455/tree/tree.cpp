#include<bits/stdc++.h>
using namespace std;
int n,m;int t;
int p[8007];
int du[8007];
int summ[8007];
int smax[8007];
int ssmax[8007];
int dep[8007];
bool son0[8007];
int ss[8007];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    for(int it=1;it<=t;it++)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            ss[i]=0;
            smax[i]=0;
            summ[i]=0;
            dep[i]=0;
            du[i]=0;
            son0[i]=0;
            ssmax[i]=0;
        }
        p[1]=0;
        dep[1]=0;
        for(int i=2;i<=n;i++)
        {
            scanf("%d",&p[i]);
            du[p[i]]++;
            dep[i]=dep[p[i]]+1;
        }
        for(int d=m;d>=0;d--)
        {
            for(int i=1;i<=n;i++)
            {
                if(dep[i]==d)
                {
                    int fa=p[i];
                    if(du[i]==0)
                    {
                        ssmax[fa]++;
                        if(!son0[fa])
                        {
                            summ[fa]++;
                            son0[fa]=1;
                        }
                    }
                    else{

                        ss[i]=smax[i]+ssmax[i];
                        if(!ssmax[i]) ss[i]++;
                        summ[i]=summ[i]+ss[i]+1;
                        summ[fa]+=summ[i];
                        smax[fa]=max(smax[fa],ss[i]);

                    }
                }
            }
        }


        printf("%d\n",summ[1]);

    }
    return 0;
}
