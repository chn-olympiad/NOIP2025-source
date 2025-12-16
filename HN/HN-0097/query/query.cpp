#include<bits/stdc++.h>
#define int __int128
using namespace std;
const int N=5e4+10;
const int p=((int)1<<64);
int n,qq,a[N];
int d[N],s[N];
int read(){
    int x=0,f=1;char c=getchar();
    while(c!='-'&&(c<'0'||c>'9'))c=getchar();
    if(c=='-')f=-1,c=getchar();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
    return x*f;
}
void write(int x){
    if(x==0)return;
    write(x/10);
    char c=x%10+'0';
    printf("%c",c);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)
    a[i]=read();
    for(int i=1;i<=n;i++)
    s[i]=s[i-1]+a[i];
    qq=read();
    while(qq--){
        int l=read();
        int r=read();
        if(l==r){
            deque<int>q;int ans=0;
            for(int i=1;i<=n;i++){
                while(!q.empty()&&q.front()+l-1<i)q.pop_front();
                if(i+l-1<=n){
                    int val=s[i+l-1]-s[i-1];
                    while(!q.empty()&&s[q.back()+l-1]-s[q.back()-1]
                          <val)q.pop_back();
                    q.push_back(i);
                }
                ans^=((s[q.front()+l-1]-s[q.front()-1])%p+p)%p*i%p;
            }
            write(ans);printf("\n");continue;
        }
        for(int i=1;i<=n;i++)
        d[i]=-1e18;
        for(int i=1;i<=n;i++){
            int vis=-1e18;
            for(int j=min(n,i+r-1);j>=i;j--){
                if(j>=i+l-1)vis=max(vis,s[j]-s[i-1]);
                d[j]=max(d[j],vis);
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++)
        ans^=(d[i]%p*i+p)%p;
        write(ans);printf("\n");
    }
    return 0;
}
