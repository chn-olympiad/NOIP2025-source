#include<bits/stdc++.h>
#define maxn 100005
using namespace std;
int N,M,Ans,B[maxn],tot,Sum;
bool vis[maxn];
struct QSQ{
    int x,y;
    bool operator<(const QSQ &b)const{
        if(x+y==b.x+b.y)return x<b.x;
        else return x+y<b.x+b.y;
    }
}A[maxn];
inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
    while( isdigit(ch))ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
    return ret*f;
}
void calc(){
    int t=M/(A[1].x+A[1].y);
    int res=2*t; if(M%(A[1].x+A[1].y)>=A[1].x) res++;
    Sum=max(Sum,Ans+res);
}
int main(){
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    N=read(),M=read();
    for(int i=1;i<=N;i++) A[i].x=read(),A[i].y=read();
    sort(A+1,A+1+N);
    for(int i=2;i<=N;i++)
       if(A[i].x<=min(A[1].x,A[1].y)&&M>=A[i].x) Ans++,M-=A[i].x,vis[i]=1;
    for(int i=2;i<=N;i++){
        if(vis[i])continue;
        if(A[i].x*2<=A[1].x+A[1].y)B[++tot]=A[i].x;
    }
    sort(B+1,B+1+tot);
    calc();
    for(int i=1;i<=tot;i++){
        if(M>=B[i])M-=B[i],Ans++;
        else break;
        calc();
    }
    printf("%d\n",Sum);
    return 0;
}