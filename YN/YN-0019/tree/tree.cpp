#include <bits/stdc++.h>
#define endl "\n"
using namespace std;
const int N=1e5+5,M=1e9+5;
struct node{
int f,h,v,s,p;
vector<int>son;
}t[N];
int T,m,n;
void build(int cnt){
         t[cnt].s=1;
    if(t[cnt].son.size()==0){
         t[cnt].h=1;
         return ;
    }

    for(auto o:t[cnt].son){
        build(o);
        t[cnt].s+=t[o].s;
        t[cnt].h=max(t[cnt].h,t[o].h);
    }
    t[cnt].h++;
}
void dfs(int cnt){
    if(t[cnt].son.size()==0){
         return ;
    }
    int res=0;
    for(auto o:t[cnt].son){
        dfs(o);
        res=max(res,t[o].p);
        if(t[o].p>=1) t[cnt].v+=t[o].v;
        else t[cnt].p++;
    }
  //  if(res==0) t[cnt].p--;
    t[cnt].p+=res+1;
    t[cnt].v+=t[cnt].p+1;
    if(res==0) t[cnt].v++;
   cout<<t[cnt].p<<"-"<<cnt<<endl;
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
    for(int i=0;i<=n;i++){t[i].son.clear(); t[i].f=t[i].h=t[i].v=t[i].s=t[i].p=0;}
        t[1].f=0;
        for(int i=2,f;i<=n;i++){
            cin>>f;
            t[i].f=f;
            t[f].son.push_back(i);
        }
        build(1);
        dfs(1);
        cout<<t[1].v<<endl;
    }
    return 0;
}
