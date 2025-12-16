#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int e[N*2],ne[N*2],h[N],idx;
void add(int a,int b){
    e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
int t,n,m;
int dep[N],len[N],boss[N],vis[N],v[N];
long long bj[N];
void bfs(){
    dep[1]=0;
    len[1]=0;
    vis[1]=1;
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        int p=q.front();
        q.pop();
        int t=0;
        for(int i=h[p];i!=-1;i=ne[i]){
            int j=e[i];
            if(!vis[j]){
                vis[j]=1;
                t++;
            }
        }
        for(int i=h[p];i!=-1;i=ne[i]){
            int j=e[i];
            if(!vis[j]){
                vis[j]=1;
                if(t==1) len[j]=len[p]+1;
                else len[j]=1;
                dep[j]=dep[p]+1;
                q.push(j);
            }
        }
    }
}
long long cnt;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    bj[1]=1;
    for(int i=2;i<=n;i++) bj[i]=bj[i-1]+i;
    cin>>t;
    while(t--){
        cnt=0;
        memset(h,-1,sizeof h);
        memset(vis,0,sizeof vis);
        memset(v,0,sizeof v);
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int a;
            cin>>a;
            add(a,i);
            add(i,a);
        }
        bfs();
        while(n--){
            if(!v[n] && boss[n]*len[n]>=bj[len[n]]){
                boss[n]=dep[n]-len[n]+1;
                cnt+=boss[n]*len[n];
                v[n]=1;
                int k=len[n];
                if(len[n]>1){
                    int i=h[n];
                    while(k--){
                        int j=e[i];
                        if(!v[j]){
                            v[j]=1;
                        }
                        i=ne[i];
                    }
                }
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}
