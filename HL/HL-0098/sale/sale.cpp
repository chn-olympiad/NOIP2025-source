#include <iostream>
#include<cstdio>
#include<cmath>
#include <algorithm>
#include<vector>
using namespace std;
int n,m,w,ans;
vector<int> anses;
struct can
{

    int a;

    int nw=1;
    double x;
};
can ca[50001];
bool cmp2(can x,can y)
{

    return x.x>y.x;
}
bool cmp3(int x,int y)
{

    return x<y;
}
void fx()
{
    for(int i=1;i<=n;i++)
    {
        ca[i].x=ca[i].a/ca[i].nw;
    }
    sort(&ca[1],&ca[n]+1,cmp2);
    for (int i=1;i<=n;i++)
    {
        if(m-=ca[i].nw<0)continue;
        else
        {
            m-=ca[i].nw;
            ans+=ca[i].a;
        }


    }
    anses.push_back(ans);
    ans=0;
}
void fs(int q)
{
    if(q-1==0)return;
    else
    {
        fs(q-1);
        ca[q].nw=2;
        fx();
        fs(q-1);
        ca[q].nw=1;
        fx();
    }

}
int main()
{
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;

cin>>c>>t;
while (t)
{
    cin>>n>>m;
    for (int i=1;i<=n;i++)
    {
        scanf("%d",&ca[i].a);
        ca[i].nw=1;
    }


fs(n);
sort(anses.begin(),anses.end(),cmp3);
int s=anses.front();
long long  answ=0;
for(auto i=anses.begin();i!=anses.end();++i)
{

    if(*i!=s)break;
    answ++;

}
cout<<answ%998244353<<endl;
answ=0;n=0;m=0;w=0;
anses.clear();
t--;
}
return 0;
}
