#include <bits/stdc++.h>
using namespace std;

struct price{
    int a;
    int b;
};
price p[10001];
int les [10001];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,ans=0;
    long long m;
    int minn=INT_MAX;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i].a>>p[i].b;
        if(p[i].a+p[i].b<minn){
            minn=p[i].a+p[i].b;
        }
    }
    int now=0;
    for(int i=1;i<=n;i++){
        if(p[i].a*2<=minn){
            les[now]=p[i].a;
            p[i].a=p[i].b;
            now++;
        }
    }
    for(int i=0;i<now;i++){
        m-=les[i];
        ans++;
    }
    ans+=m/minn*2;
    m=m%minn;
    minn=INT_MAX;
    int minn2=INT_MAX;
    for(int i=1;i<=n;i++){
        if(p[i].a<minn){
            minn2=minn;
            minn=p[i].a;
        }else{
            if(p[i].a<minn2){
                minn2=p[i].a;
            }
        }
    }
    if(m>minn){
        ans++;
        m-=minn;
    }
    if(m>minn2){
        ans++;
    }

    cout<<ans;
    return 0;
}
