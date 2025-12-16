#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
nizhidaoma,nihedejihumeiyigeshuifenzidoubeikonglongheguo
nizhidaoma,hailidefeijibitianshangdeqianshuitinghaiyaoduo
nizhidaoma,xiajingziqiyidingyaodengduishouxiazaijiaoshang,zijixiazaiduijiao
nizhidaoma,ruguoduishoushirenjiuyinggainachudeguonianxingshouliudan
nizhidaoma,ruguonibayibeikeledaozaiyikuaishitoushang,shenmeyebuhuifasheng
nizhidaoma,ruguonichongfubakeledaozaishitoushang,yiciyouyici,yiciyouyici,shenmeyebuhuifasheng
*/
struct node{
    int a;
    int b;
};
bool operator<(node a,node b){
    return a.a>b.a;
}
priority_queue<node> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int mpair=0x3f3f3f3f3f3f3f3fll;
    for(int i=1;i<=n;i++){
        int u,v;
        cin>>u>>v;
        mpair=min(mpair,u+v);
        q.push({u,v});
    }
    int ans=0;
    int cur=0;
    ans=max(ans,m/mpair*2);
    while(!q.empty() && m){
        node p=q.top();
        q.pop();
        if(p.a>m) break;
        m-=p.a;
        cur++;
        ans=max(ans,cur+m/mpair*2);
    }
    cout<<ans;
    return 0;
}
