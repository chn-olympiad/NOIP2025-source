#include<bits/stdc++.h>
using namespace std;
struct sweet{
    long long x,y,a,id,p,b;
}s[100010];
long long n,m,cnt,sum,ans,bns,cns,mls,lst;
bool amp(sweet a,sweet b){
    if(a.a==b.a){
        return a.b<b.b;
    }
    return a.a<b.a;
}// 10 3 3 4 1
// 1 900 1 900 4 3
bool bmp(sweet a,sweet b){
    return a.p<b.p;
}
int main(){//
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //ios::sync_with_studio(false);
    //cin.tie(0);
    cin>>n>>m;
    mls=m;
    for(int i=1;i<=n;i++){
        cin>>s[i].x>>s[i].y;
        s[i].a=s[i].x;
        s[i].id=i;
        s[i].p=s[i].x+s[i].y;
        s[i].b=s[i].y;
    }
    sort(s+1,s+1+n,amp);
    /*for(int i=1;i<=n;i++){
        cout<<s[i].a<<' '<<s[i].b<<'\n';
    }*/
    while(mls>=s[1].a){
        mls-=s[1].a;
        lst=s[1].a;
        //cout<<s[1].a<<' ';
        if(s[1].a==s[1].x){
            s[1].a=s[1].y;
            s[1].b=s[1].x;
        }
        else{
            s[1].a=s[1].x;
            s[1].b=s[1].y;
        }
        ans++;
        sort(s+1,s+1+n,amp);
    }
    //cout<<mls<<' ';
    sort(s+1,s+1+n,bmp);
    mls=mls+lst;
    if(mls/s[1].p>=1){
        ans-=1;
        ans+=mls/s[1].p*2;
    }
    mls=m;

    bns=mls/s[1].p*2;
    mls-=bns/2*s[1].p;
    sort(s+1,s+1+n,amp);
    while(mls>=s[1].a){
        mls-=s[1].a;
        if(s[1].a==s[1].x){
            s[1].a=s[1].y;
            s[1].b=s[1].x;
        }
        else{
            s[1].a=s[1].x;
            s[1].b=s[1].y;
        }
        bns+=2;
        sort(s+1,s+1+n,amp);
    }
    cout<<max(ans,bns);
    return 0;
}

