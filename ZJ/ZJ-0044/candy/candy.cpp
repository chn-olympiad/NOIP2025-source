#include <bits/stdc++.h>
using namespace std;
const int maxn=100005;
long long read(){
    long long ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
    while( isdigit(ch)){ret=(ret<<3)+(ret<<1)+(ch&15);ch=getchar();}
    return ret*f;
}
int n;
long long m;
struct node{
    int x,y;
    bool operator<(const node &B)const{return x<B.x;}
}nd[maxn];
int V=INT_MAX;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    int sum=0;
    for(int i=1;i<=n;++i){
        nd[i].x=read();
        nd[i].y=read();
        V=min(V,nd[i].x+nd[i].y);
    }
    sort(nd+1,nd+n+1);
    long long ans=0,ans2=0,las=0;
    for(int i=1;i<=n;++i){
        if(2*nd[i].x<=V&&nd[i].x<=m){
            m-=nd[i].x;
            ans++;
            ans2++;
            las=nd[i].x;
            swap(nd[i].x,nd[i].y);
        }else{
            break;
        }
    }
    ans2--;
    ans2+=((m+las)/V)*2;
    for(int i=1;i<=n;++i){
        if(nd[i].x+nd[i].y==V){
            ans+=2ll*(m/V);
            m%=V;
            break;
        }
    }
    sort(nd+1,nd+n+1);
    for(int i=1;i<=n;++i){
        if(m>=nd[i].x){
            m-=nd[i].x;
            ans++;
        }
    }
    ans=max(ans,ans2);
    printf("%lld\n",ans);
    return 0;
}