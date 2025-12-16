#include <bits/stdc++.h>
using namespace std;

int t;

struct node{
    int father=NULL;
    int son[8005];
    int v;
    int have_son=0;
    int id;
    int height;
    int son_all;
};

vector <node> n_list;
vector <node> st_list;

void dfs(node now,int now_h,int id)
{
    if(now.have_son==0)
    {
        if(st_list.size()<=id)
        {
            now.height=now_h;
            st_list.push_back(now);
        }
        else if(st_list[id].height<now_h)
        {
            now.height=now_h;
            st_list[id]=now;
        }
        return;
    }
    else
    {
        for(int i=0;i<now.have_son;i++)
        {
            dfs(n_list[now.son[i]],now_h+1,id);
        }

    }
}

int find_son(node now)
{
    int temp=now.have_son;
    for(int i=0;i<now.have_son;i++)
    {
        temp+=find_son(n_list[now.son[i]])
    }
    return temp;

}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        n_list.clear();
        st_list.clear();
        int n,m;
        scanf("%d %d",&n,&m);
        for(int i=0;i<n;i++)
        {
            node ns;
            ns.id=i+1;
            n_list.push_back(ns);
        }
        for(int i=1;i<n;i++)
        {
            int p;
            scanf("%d",&p);
            n_list[p-1].son[n_list[p-1].have_son]=i;
            n_list[i].father=p-1;
            n_list[p-1].have_son++;
        }
        for(int i=0;i<n_list[0].have_son;i++)
        {
            dfs(n_list[n_list[0].son[i]],0,i);
        }

        for(int i=1;i<n;i++)
        {
            n_list[i].son_all=find_son(n_list[i]);
        }

        int ans=0;
        for(int i=0;i<st_list.size();i++)
        {
            node now=st_list[i];
            int temp=0;
            int ans_in=0;
            while(1)
            {
                temp+=now.have_son;
                ans_in+=temp+1;
                if(now.father==NULL) break;
                now=n_list[now.father];
            }
            ans+=ans_in;
        }
        printf("%d",ans);

    }


    return 0;
}
