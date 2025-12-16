#include<bits/stdc++.h>

using namespace std;
struct sweet{
    int x,y;
}c[100001];
bool cmp1(sweet s1,sweet s2){
    if((s1.x+s1.y)==(s2.x+s2.y)) return s1.x<s2.x;
    else return (s1.x+s1.y)<(s2.x+s2.y);
}
bool cmp2(sweet s1,sweet s2){
    return s1.x<s2.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,pos;
    long long m,ms,minx,miny,maxn,cnt,ans;
    bool xy=true;
    cin>>n;
    cin>>m;
    ms=m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
    }
    sort(c+1,c+n+1,cmp1);
    minx=c[1].x,miny=c[1].y;
    sort(c+1,c+n+1,cmp2);
    cnt=m/(minx+miny)*2,ms=m%(minx+miny);
    if(ms>minx) ms-=minx,cnt++,xy=false;
    ans=cnt,maxn=cnt;
    for(int i=1;i<=n;i++){
        if(ms>=c[i].x){
            ms-=c[i].x;
            maxn++;
        }else{
            pos=i;
            break;
        }
    }
    if(maxn>ans) ans=maxn;
    cnt=0;
    while(maxn>=0){
        cnt++;
        if(xy) ms+=miny;
        else ms+=minx;
        maxn--;
        if(xy) xy=false;
        else xy=true;
        int tx=maxn;
        for(int i=pos;i<=n;i++){
            if(c[i].x==minx&&c[i].y==miny) continue;
            if(ms>=c[i].x){
                ms-=c[i].x;
                tx++;
            }else{
                pos=i;
                break;
            }
        }
        if(tx>=ans) ans=tx,maxn=tx;
        else if(cnt%2==0) break;
    }
    cout<<ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
