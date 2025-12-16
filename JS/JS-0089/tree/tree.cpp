#include<bits/stdc++.h>
using namespace std;
#define MAX 8005
struct node{
    int val,soncnt;
    vector <int> sons;
}nodes[MAX];
int t,n,m;
int fa[MAX];
vector <int> vtmp;
void mydfs(int id,int cnt){
    if(nodes[id].soncnt==0){
        nodes[id].val=cnt;return;
    }
    int cntnow=0,sonsmax=-1;
    for(int i=0;i<nodes[id].soncnt;i++){
        int now=nodes[id].sons[i];
        mydfs(now,cntnow);
        if(nodes[now].soncnt==0)cntnow++;
        if(sonsmax<nodes[now].val)sonsmax=nodes[now].val;
    }
    nodes[id].val=sonsmax+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    for(int tt=0;tt<t;tt++){
        scanf("%d %d",&n,&m);
        fa[1]=0;nodes[1].val=-1;
        nodes[1].soncnt=0;
        nodes[1].sons=vtmp; //need checking
        for(int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            nodes[i].val=-1;
            nodes[i].soncnt=0;
            nodes[i].sons=vtmp; //need checking
        }
        for(int i=2;i<=n;i++){
            nodes[fa[i]].sons.push_back(i);
            nodes[fa[i]].soncnt++;
        }
        mydfs(1,0);
        long long ans=0;
        for(int i=1;i<=n;i++){
            if(nodes[i].soncnt==0&&nodes[i].val!=0)continue;
            ans+=(long long)(nodes[i].val+1);
        }
        printf("%lld\n",ans);
    }
    return 0;
}