#include<bits/stdc++.h>
#define int long long
using namespace std;
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin)),p1==p2?EOF:*p1++)
char buf[1<<23],*p1=buf,*p2=buf;
int read(){char c=getchar();int p=0,flg=1;while(c<'0'||c>'9'){if(c=='-') flg=-1;c=getchar();}while(c>='0'&&c<='9'){p=p*10+c-'0';c=getchar();}return p*flg;}
int n,m;struct Info{int x,y;}a[100010];
signed main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    n=read();m=read();int A=1e18;for(int i=1;i<=n;i++) a[i]={read(),read()},A=min(A,a[i].x+a[i].y);
    int ans=m/A*2;sort(a+1,a+1+n,[&](Info x,Info y){return x.x<y.x;});
    for(int i=1;i<=n&&a[i].x<=m;i++){
        m-=a[i].x;
        ans=max(ans,i+m/A*2);
    }cout<<ans;
    return 0;
}