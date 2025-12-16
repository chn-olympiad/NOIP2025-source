#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL)
using namespace std;
struct Node{
    int a,b;
}p[100005];
bool cmp(Node x,Node y){
    return x.a<y.a;
}
signed main(){
    IOS;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,minx(0x3f3f3f3f),id;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i].a>>p[i].b;
        if(minx==p[i].a+p[i].b) if(p[id].b<p[i].b)id=i;
        if(minx>p[i].a+p[i].b) minx=p[i].a+p[i].b,id=i;
    }
    int x[3]={0,p[id].a,p[id].b};
    sort(p+1,p+1+n,cmp);
    int num=m/minx,maxx=max(p[id].a,p[id].b);
    int rest=m-num*minx;
    num*=2;
    int ans=num,cnt=num;
    int on(2);
    for(int i=1;i<=n;i++){
        if(p[i].a>=maxx)break;
        while(p[i].a>rest){
            if(!num)break;
            rest+=x[on];
            on=3-on;
            num--,cnt--;
        }
        if(!num)break;
        rest-=p[i].a;
        if(p[i].a==x[1]&&p[i].b==x[2])on=3-on,num++;
        cnt++; ans=max(ans,cnt);
        //cout<<i<<' '<<ans<<' '<<cnt<<' '<<rest<<endl;
    }
    cout<<ans;
    return 0;
}
