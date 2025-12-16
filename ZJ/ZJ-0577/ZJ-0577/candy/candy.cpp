#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,Inf=0x7f7f7f7f7f7f7f7f;
int n,m;
struct Info{
    int x,y,id;
}c[N];
bool flag[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int minn=Inf,minv=0,minx=0,miny=0,ans=0;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].id=i;
        if(c[i].x+c[i].y<minn){
            minn=c[i].x+c[i].y;
            minv=i;
            minx=c[i].x;
            miny=c[i].y;
        }else if(c[i].x+c[i].y==minn&&c[i].x>minx){
            minn=c[i].x+c[i].y;
            minv=i;
            minx=c[i].x;
        }
    }
    sort(c+1,c+n+1,[](Info a,Info b){
        return (flag[a.id]?a.y:a.x)<(flag[b.id]?b.y:b.x);
    });
    for(int i=1;i<=n;i++){
        int tmp=flag[c[i].id]?c[i].y:c[i].x;
        //cout<<m<<' '<<tmp<<endl;
        if(tmp*2<=minn&&m>=tmp){
            ans++;
            m-=tmp;
            flag[c[i].id]=!flag[c[i].id];
        }else{
            break;
        }
    }
    ans+=(m/minn)*2;
    m%=minn;
    //cout<<minn<<'*'<<m<<'*'<<ans<<endl;
    sort(c+1,c+n+1,[](Info a,Info b){
        return (flag[a.id]?a.y:a.x)<(flag[b.id]?b.y:b.x);
    });
    for(int i=1;i<=n;i++){
        int tmp=flag[c[i].id]?c[i].y:c[i].x;
        if(m>=tmp){
            ans++;
            m-=tmp;
            flag[c[i].id]=!flag[c[i].id];
        }else{
            break;
        }
    }
    sort(c+1,c+n+1,[](Info a,Info b){
        return (flag[a.id]?a.y:a.x)<(flag[b.id]?b.y:b.x);
    });
    for(int i=1;i<=n;i++){
        int tmp=flag[c[i].id]?c[i].y:c[i].x;
        //cout<<m<<' '<<tmp<<endl;
        if(m>=tmp){
            ans++;
            m-=tmp;
            flag[c[i].id]=!flag[c[i].id];
        }else{
            break;
        }
    }
    cout<<ans<<endl;
}