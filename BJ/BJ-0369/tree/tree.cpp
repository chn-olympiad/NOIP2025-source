#include <bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
int t,m,n,sum;
struct node
{
    int fa;
    int h;
    int num;
    vector<int> sons;
}tree[N];
void dfs(int now)
{
    //printf("now:%d\n",now);
    if(tree[now].h==m-1)
    {
        if(tree[now].sons.size())sum++;
        tree[now].num=tree[now].sons.size();
        //cout<<"num:"<<tree[now].num<<endl;
        return;
    }
    tree[now].num=0;
    for(int i=0;i<tree[now].sons.size();i++)
    {
        dfs(tree[now].sons[i]);
        sum+=tree[tree[now].sons[i]].num+1;
        //cout<<"sum"<<sum<<endl;
        tree[now].num=max(tree[now].num,tree[tree[now].sons[i]].num+1);
    }
    //cout<<"num:"<<tree[now].num<<endl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int I=0;I<t;I++)
    {

        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            tree[i].num=0;
            tree[i].fa=0;
            tree[i].h=0;
            tree[i].sons.clear();
        }
        for(int i=2;i<=n;i++)
        {
            cin>>tree[i].fa;
            tree[i].h=tree[tree[i].fa].h+1;
            tree[tree[i].fa].sons.push_back(i);
        }
        sum=0;
        dfs(1);
        sum+=tree[1].num+1;
        cout<<sum<<endl;
    }
    return 0;
}
