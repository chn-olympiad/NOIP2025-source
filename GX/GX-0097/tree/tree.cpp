#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<algorithm>
using namespace std;
int t,n,m,fa,head[10005],cnt,dep,sz[10005],sum,maxn,ans,num[10005];
struct nd{
    int last,to;
}ed[8005];
void add(int s){
    ed[++cnt].last=head[fa];
    head[fa]=cnt;
    ed[cnt].to=s;
}
void slv(int wz){
    maxn=0;ans=0;
    for(int i=head[wz];i!=0;i=ed[i].last){
        sum=1;
        for(int j=head[ed[i].to];j!=0;j=ed[j].last){
            if(j==head[ed[i].to]) ans++;
            sum++;
        }
        //if(head[ed[i].to]) ans++;
        if(sum>maxn) maxn=sum;
        ans+=(sum);
    }
    ans+=(maxn+1);
    cout<<ans<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        cnt=0;memset(head,0,sizeof(head));
        for(int i=2;i<=n;i++){
            scanf("%d",&fa);
            add(i);
        }
        if(m==1){
            if(n==1) cout<<1<<"\n";
            else cout<<n+1<<"\n";
            continue;
        }
        //if(m==2){
        slv(1);
        continue;
        //}

    }
    return 0;
}
