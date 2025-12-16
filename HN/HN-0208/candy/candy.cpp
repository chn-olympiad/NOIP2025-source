#include <bits/stdc++.h>
using namespace std;

const int N=1e5+5;
long long n,m,ans,cnt;
int f[N];

struct W{
    long long x,y;
}w[N];

bool C(W a,W b){
    return a.x<b.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long minn=1e10,s=0;
    for(int i=1;i<=n;i++){
        cin>>w[i].x>>w[i].y;
        if(w[i].x==w[i].y) cnt++;
    }
    sort(w+1,w+n+1,C);
    for(int i=1;i<=n;i++){
        if(minn>w[i].x+w[i].y){
            minn=w[i].x+w[i].y;
            s=i;
        }
        if(minn==w[i].x+w[i].y&&w[s].x>w[i].y){
            s=i;
        }
    }
    if(cnt==n){
        cout<<m/w[s].x;
        return 0;
    }
    for(int i=1;i<=n;i++){
        if(w[i].x<=min(w[s].x,w[s].y)&&m>=w[i].x){
            f[i]=1;
            m-=w[i].x;
            ans++;
        }
    }
    ans=ans+(m/(w[s].x+w[s].y))*2;
    m=m-(m/(w[s].x+w[s].y))*(w[s].x+w[s].y);
    if(f[s]==0&&m>=w[s].x) ans++,m-=w[s].x;
    if(f[s]==1&&m>=w[s].y) ans++,m-=w[s].y;
    for(int i=1;i<=n;i++){
        if(i!=s){
            if(f[i]==0&&m>=w[i].x) ans++,m-=w[i].x;
        }
    }
    cout<<ans;
    return 0;
}
