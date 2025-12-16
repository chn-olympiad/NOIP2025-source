#include<bits/stdc++.h>
using namespace std;


int m,n,t,id;
int a[10000],b[10000],ans;
int st1[10000],tp1,st2[10000],tp2;
int c[10000];
struct node{
    int val,sx;
    bool
};
void dfs(int e)
{
    if(e==n+1)
    {
        q();
        return ;
    }
    b[x]=1;
    dfs(e+1);
    b[x]=2;
    dfs(e+1);
}

int main()
{
    cin>>c>>t;
    while(t--)
    {
        cin>>m>>n;
        for(int x=1;x<=n;x++)
        {
            cin>>a[x];
        }
        sort(a,a+n+1);

    }


    return 0;
}
