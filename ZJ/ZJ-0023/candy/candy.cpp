#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int xn=1e5+5,inf=2e9;int s,a[xn],o,i;LL d,b[xn],ans;
template<typename T>inline void read(T &n){
    T w=1;n=0;char ch=getchar();
    while(!isdigit(ch)&&ch!=EOF){if(ch=='-')w=-1;ch=getchar();}
    while(isdigit(ch)&&ch!=EOF)n=(n<<1)+(n<<3)+(ch&15),ch=getchar();
    n*=w;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(s),read(d);int kk=inf;for(int g=1;g<=s;g++)read(o),read(i),kk=min(kk,o+i),a[g]=o;sort(a+1,a+1+s);
    for(int g=1;g<=s;g++)b[g]=b[g-1]+a[g];for(int v=0;v<=s;v++)if(b[v]<=d)ans=max(ans,(d-b[v])/kk*2+v);cout<<ans;
    return 0;
}