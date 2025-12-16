#include<bits/stdc++.h>
#define int long long
#define N 10
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void print(int x){
    if(x<0){
        putchar('-');
        print(-x);
        return;
    }
    if(x>9)print(x/10);
    putchar(x%10+48);
}
int num[10],aans;
int n,p[N],c[N],m;
vector<int>a[N];
void fs(int now){
    num[c[now]]=1;
    for(int i:a[now]){
        fs(i);
    }
}
int calc(int now){
    int ans=0;
    for(int i:a[now]){
        ans+=calc(i);
    }
    for(int i=0;i<=n;i++)num[i]=0;
    fs(now);
    for(int i=0;i<=n;i++){
        if(!num[i]){
            ans+=i;break;
        }
    }
    return ans;
}
void dfs(int now){
    if(now>n){
        aans=max(aans,calc(1));
        return;
    }
    for(int i=0;i<=n;i++)c[now]=i,dfs(now+1);
}
int t;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        aans=0;
        n=read();m=read();
        for(int i=1;i<=n;i++)a[i].clear();
        for(int i=2;i<=n;i++){
            p[i]=read();
            a[p[i]].push_back(i);
        }
        dfs(1);
        cout<<aans<<'\n';
    }
    return 0;
}