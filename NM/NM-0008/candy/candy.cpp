#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll candymp[100218][2],n;
int xmp[100218],flag[100218];
ll m;
int getint(){
    char c = getchar();
    while(!isdigit(c)){c = getchar();}
    int ans = 0;
    while(isdigit(c)){
        ans = ans*10+(c-'0');
        c = getchar();
    }
    return ans;
}
ll getll(){
    char c = getchar();
    while(!isdigit(c)){c = getchar();}
    ll ans = 0;
    while(isdigit(c)){
        ans = ans*10+(c-'0');
        c = getchar();
    }
    return ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    memset(flag,0,sizeof(flag));
    n = getint(),m = getll();
    for(int i = 1;i<=n;++i){
        candymp[i][0] = getint(),candymp[i][1] = getint();
    }
    ll minxy = 2*pow(10,9)+218;
    int minx,miny;
    for(int i = 1,x,y;i<=n;++i){
        x = candymp[i][0],y = candymp[i][1];
        xmp[i] = x;
        if((x+y<minxy)||(x+y == minxy&&x<minx)){
            minx = x,miny = y,minxy = x+y;
        }
    }
    sort(xmp+1,xmp+n+1);
    int ans = 0,mx= 0;
    for(int i = 1;i<=n;++i){
        if(2*xmp[i]<minxy&&xmp[i]!=minx){
            m-=xmp[i],++ans;
            flag[i] = 1;mx = i;
        }
    }
    ans+=m/minxy*2;
    int restm = m%minxy;
    if(xmp[mx]+restm>=minxy){
        ans++,restm = restm+xmp[mx]-minxy,flag[mx] = 0;
    }
    for(int i = 1;i<=n;++i){
        if(flag[i])continue;
        if(restm>0){
            restm-=xmp[i],ans++;
        }
    }
    cout<<ans-(restm == 0?0:1);
    return 0;
}
