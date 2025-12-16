#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
struct node{
    int l,r,v;
    bool operator<(const node& a)const{
        return v<a.v;
    }
};
int n,T,a[N],fa[N],stk[N],fnt;
unsigned long long tmp,b[N],ans;
int Find(int x){
    if(x==fa[x]) return x;
    return fa[x]=Find(fa[x]);
}
void read(int &x){
    int fl=1; x=0; char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') fl=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    x*=fl;
}
void write(unsigned long long x){
    fnt=0;
    while(x) stk[++fnt]=x%10,x/=10;
    while(fnt) putchar(stk[fnt]+48),fnt--;
}
priority_queue<node>q;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i=1;i<=n;i++) read(a[i]),a[i]+=a[i-1];
    read(T);
    for(int i=1,l,r;i<=T;i++){
        read(l),read(r),ans=0;
        for(int j=1;j<=n+1;j++) fa[j]=j;
        for(int j=l;j<=r;j++){
            for(int k=1,kk;k+j-1<=n;k++){
                kk=k+j-1;
                q.push(node{k,kk,a[kk]-a[k-1]});
            }
        }
        while(!q.empty()){
            node t=q.top(); q.pop();
            for(int i=Find(t.l);i<=t.r;i=Find(i)) b[i]=t.v,fa[i]=i+1;
        }
        for(int j=1;j<=n;j++) tmp=b[j]*j,ans^=tmp;
        write(ans),putchar('\n');
    }
    return 0;
}