#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int n,mini;
long long ans,zxz;
struct aaa{
    int x,y;
}a[maxn];
int f[maxn],cnt,zj=1;
long long m;
bool cmp(aaa x,aaa y){
    return x.x<y.x;
}
void dd(int w){
    m+=w;
    ans--;
    ans+=2ll*(m/(a[mini].x+a[mini].y));
    m-=1ll*(a[mini].x+a[mini].y)*(m/(a[mini].x+a[mini].y));
    if(m>=w){
        m-=w;
        ans++;
    }
    zxz=max(zxz,ans);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    a[0].x=a[0].y=1e9+1;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<a[mini].x+a[mini].y){
            mini=i;
        }
        else if(a[i].x+a[i].y==a[mini].x+a[mini].y&&a[i].x<a[mini].x){
            mini=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(a[i].x<=max(a[mini].x,a[mini].y)&&i!=mini){
            f[++cnt]=a[i].x;
        }
    }
    while(f[zj]+f[zj+1]<=m&&zj+1<=cnt&&f[zj]+f[zj+1]<a[mini].x+a[mini].y){
        ans+=2;
        m-=f[zj];
        m-=f[zj+1];
        zj+=2;
    }
    long long fm=m,fans=ans;
    zxz=ans;
    zxz+=2ll*(m/(a[mini].x+a[mini].y));
    m-=1ll*(a[mini].x+a[mini].y)*(m/(a[mini].x+a[mini].y));
    if(zj>cnt){
        f[zj]=1e9+1000;
    }
    if(a[mini].x>=a[mini].y){
        if(f[zj]<=a[mini].y){
            if(m>=f[zj]){
                m-=f[zj];
                zxz++;
                if(m>=a[mini].x){
                    zxz++;
                    m-=a[mini].x;
                }
            }
        }
        else{
            if(m>=a[mini].x){
                zxz++;
                m-=a[mini].x;
            }
        }
    }
    else{
        if(f[zj]<=a[mini].x){
            if(m>=f[zj]){
                m-=f[zj];
                zxz++;
                if(m>=a[mini].x){
                    m-=a[mini].x;
                    zxz++;
                }
            }
        }
        else{
            if(m>=a[mini].x){
                m-=a[mini].x;
                zxz++;
                if(m>=f[zj]){
                    m-=f[zj];
                    zxz++;
                }
            }
        }
    }
    for(int i=1;i<zj;i++){
        m=fm;
        ans=fans;
        dd(f[i]);
    }
    cout<<zxz;
    return 0;
}
