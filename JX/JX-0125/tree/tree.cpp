#include<iostream>
#include<cstring>
using namespace std;
const int N=8004;
const int M=20004;
int n,m;
int x;
int T;
int ans=0;
int head[N],ver[M],nxt[M],tot=0;
int father[N],top[N],depth[N],hson[N],siz[N];
int low[N];//canreach biggest depth
int pid[N],pidcnt,pidtail[N];
bool vis[N];
bool caugh[N];
int buff[N],attack[N];
void add(int s,int t){
    nxt[tot]=head[s];
    head[s]=tot;
    ver[tot]=t;
    tot++;
}
void hpd1(int x){
    siz[x]=1;
    low[x]=depth[x];
    int maxlow=-1;
    int minsiz=-1;
    for(int i=head[x];i!=-1;i=nxt[i]){
        if(ver[i]==father[x]){
            continue;
        }
        depth[ver[i]]=depth[x]+1;
        father[ver[i]]=x;
        hpd1(ver[i]);
        low[x]=max(low[ver[i]],low[x]);
        siz[x]+=siz[ver[i]];
        if(low[ver[i]]>maxlow){
            minsiz=siz[ver[i]];
            maxlow=low[ver[i]];
            hson[x]=ver[i];
        }else if(low[ver[i]]==maxlow&&minsiz<siz[ver[i]]){
            minsiz=siz[ver[i]];
            hson[x]=ver[i];
        }
    }
}
void hpd2(int x,int t,int id){
    top[x]=t;
    pid[x]=id;
    if(!hson[x]){
        pidtail[id]=x;
        return ;
    }
    hpd2(hson[x],t,id);
    for(int i=head[x];i!=-1;i=nxt[i]){
        if(ver[i]==hson[x]||ver[i]==father[x]){
            continue;
        }
        pidcnt++;
        hpd2(ver[i],ver[i],pidcnt);
    }
}
void clear(){
    tot=0;
    pidcnt=1;
    ans=0;
    depth[1]=0;
    memset(hson,0,sizeof(hson));
    memset(head,-1,sizeof(head));
    memset(nxt,0,sizeof(nxt));
    memset(vis,0,sizeof(vis));
    memset(caugh,0,sizeof(caugh));
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>x;
            add(x,i);
            add(i,x);
            // cout<<i<<" "<<x<<endl;
        }
        hpd1(1);
        hpd2(1,1,1);
        // for(int i=1;i<=n;i++){
        //     cout<<low[i]<<" "<<hson[i]<<endl;
        // }
        for(int i=1;i<=n;i++){
            if(vis[pid[i]]){
                continue;
            }
            vis[pid[i]]=1;
            // for(int j=1;j<=n;j++){
            //     if(pid[i]==pid[j]){
            //         cout<<j<<" ";
            //     }
            // }
            // cout<<endl;
            int k=(depth[pidtail[pid[i]]]-depth[top[i]]+1);//cilian lianchang
            int x=father[top[i]];
            while(caugh[pid[x]]&&top[x]){//is zhulian(attack>buff)
                x=father[top[x]];
            }
            int fk=(depth[x]-depth[top[x]]+1);//zhulian lianchang
            if(i==1){
                fk=0;
            }
            buff[pid[i]]=fk*k;
            attack[pid[i]]=k*(k+1)/2;
            if(buff[pid[i]]>=attack[pid[i]]){
                caugh[pid[i]]=1;
            }else{
                caugh[pid[i]]=0;
            }
            // cout<<attack[pid[i]]<<" "<<buff[pid[i]]<<" "<<i<<endl;
            ans+=max(attack[pid[i]],buff[pid[i]]);
        }
        cout<<ans<<endl;
    }
}