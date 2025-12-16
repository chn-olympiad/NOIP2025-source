#include<bits/stdc++.h>
using namespace std;
const int xn=8e3+5,xd=8e2+5;int T,s,d,fa[xn],de[xn],dp[xn][xd],w[xn],p1[xn][xd];
template<typename T>inline void read(T &n){
    T w=1;n=0;char ch=getchar();
    while(!isdigit(ch)&&ch!=EOF){if(ch=='-')w=-1;ch=getchar();}
    while(isdigit(ch)&&ch!=EOF)n=(n<<1)+(n<<3)+(ch&15),ch=getchar();
    n*=w;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--){
        read(s),read(d);
        for(int g=2;g<=s;g++)read(fa[g]),de[g]=de[fa[g]]+1;
        for(int g=1;g<=s;g++)w[g]=1;
        for(int g=s;g>1;g--)w[fa[g]]+=w[g];
        for(int g=1;g<=s;g++){for(int h=0;h<=de[g];h++)dp[g][h]=p1[g][h]=0;}
        for(int g=s;g;g--){
            for(int h=0;h<=de[g];h++)dp[g][h]+=de[g]-h+1;
            if(g>1){
                for(int h=0;h<de[g];h++){
                    int e=max(dp[g][de[g]],w[g]*(de[g]-h));
                    dp[fa[g]][h]=max(dp[fa[g]][h]+e,dp[g][h]+p1[fa[g]][h]),p1[fa[g]][h]+=e;
                }
            }
        }
        cout<<dp[1][0]<<'\n';
    }
    return 0;
}