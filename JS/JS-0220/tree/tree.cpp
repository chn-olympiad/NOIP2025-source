#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }else{
        putchar(x%10+'0');
    }
}
int t,n,m;
vector<int>s[8005];
int fa[8005];
int cnt[8005];
bool vis[8005];
void ss(int x){
    //cout<<x<<endl;
    if(x==0)return;
    if(s[x].empty()){
        cnt[x]=0,vis[x]=1;
        cnt[fa[x]]=max((unsigned long)1,0+s[fa[x]].size());
        int jsq=1;
        for(auto v:s[fa[x]]){
            if(v==x)continue;
            cnt[v]=jsq;
            vis[v]=1;
            jsq++;
        }
        ss(fa[x]);
    }else{
        cnt[fa[x]]=max(cnt[fa[x]],cnt[x]+1);
        ss(fa[x]);
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    fa[1]=0;
    for(int tt=1;tt<=t;tt++){
        n=read(),m=read();
        memset(fa,0,sizeof(fa));
        memset(cnt,0,sizeof(cnt));
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++)s[i].clear();
        for(int i=1;i<=n-1;i++){
            int x=read();
            //cout<<x<<' '<<i+1<<endl;
            s[x].push_back(i+1);
            fa[i+1]=x;
        }
        //cout<<s[4].size()<<endl;
        for(int i=1;i<=n;i++){
            if(s[i].empty()&&vis[i]==0){
                //cout<<i<<'*'<<endl;
                ss(i);
            }
        }
        /*for(int i=1;i<=n;i++){
            cout<<i<<' '<<cnt[i]<<endl;
        }
        cout<<endl;*/
        int ans=0;
        for(int i=1;i<=n;i++){
            if(s[i].empty()){
                if(cnt[i]==0)ans++;
            }
            if(!s[i].empty()){
                ans+=cnt[i]+1;
            }
        }
        write(ans);
        printf("\n");
    }
    return 0;
}