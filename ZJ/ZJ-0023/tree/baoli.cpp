#include<bits/stdc++.h>
using namespace std;
const int xn=8e3+5,xd=8e2+5;int T,s,d,fa[xn],de[xn],dp[365][365][365],p1[365][365],p2[365][365],p3[365][365];
template<typename T>inline void read(T &n){
    T w=1;n=0;char ch=getchar();
    while(!isdigit(ch)&&ch!=EOF){if(ch=='-')w=-1;ch=getchar();}
    while(isdigit(ch)&&ch!=EOF)n=(n<<1)+(n<<3)+(ch&15),ch=getchar();
    n*=w;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree3.in","r",stdin);
    freopen("tree3.out","w",stdout);
    read(T);
    while(T--){
        read(s),read(d);for(int g=2;g<=s;g++)read(fa[g]),de[g]=de[fa[g]]+1;
        memset(dp,0,sizeof dp),memset(p3,0,sizeof p3);
        for(int g=s;g;g--){
            for(int h=0;h<=de[g];h++)for(int j=h;j<=de[g];j++){
                dp[g][h][j]=dp[g][h][j]+j+1;
            }
            if(g>1){
            for(int h=0;h<=de[g];h++)for(int j=0;j<=de[g];j++)p1[h][j]=0;
            for(int h=0;h<=de[g];h++)for(int j=0;j<=de[g];j++)p2[h][j]=0;
            for(int h=0;h<=de[g];h++)for(int j=h;j<=de[g];j++){
                int e=max(h-1,0),r=(h==j?j-1:j);
                p1[e][r]=max(p1[e][r],dp[g][h][j]);
            }
            for(int h=0;h<=de[fa[g]];h++)for(int j=h;j<=de[fa[g]];j++){
                int e=dp[g][0][j];
                p2[h][j]=max(p1[h][j]+p3[fa[g]][j],dp[fa[g]][h][j]+e);
            }
            for(int j=0;j<=de[fa[g]];j++){
                int e=dp[g][0][j];p3[fa[g]][j]+=e;
            }
            for(int h=0;h<=de[fa[g]];h++)for(int j=h;j<=de[fa[g]];j++){
                dp[fa[g]][h][j]=p2[h][j];
            }
            }
        }
        cout<<dp[1][0][0]<<'\n';
    }
    return 0;
}