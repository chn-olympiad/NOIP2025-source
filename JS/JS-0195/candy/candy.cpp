#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x=0,f=1;char c=getchar();
    while(!isdigit(c)&&c!='-') c=getchar();
    if(c=='-') f=-1;
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    } 
    return f*x;
}
const int N=1e5+10;
struct node{
    int x,y;
};
int n,m,res,sum,ans;
node a[N];
bool cmp(node x1,node x2){
    return x1.x+x1.y<x2.x+x2.y;
}
bool cmp2(node x1,node x2){
    return x1.x<x2.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++) a[i].x=read(),a[i].y=read();
    stable_sort(a+1,a+n+1,cmp);
    int val=a[1].x+a[1].y;
    stable_sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++){
        if(res+a[i].x<=m){
            ans=max(ans,sum+((m-res)/val)*2);
            sum++;
            res+=a[i].x;
        }
    }
    ans=max(ans,sum+((m-res)/val)*2);
    cout<<ans<<endl;
    return 0;
}