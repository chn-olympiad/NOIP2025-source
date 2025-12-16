#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,m;
struct candy{
    int c1;
    int c2;
}a[N];
bool cmp(candy c,candy b){
    return c.c1<b.c1;
}
int mod,sum=2147483640,f;
int ans;
int minn;
int swe(int f){
    if(f){
        return a[minn].c2;
    }
    else return a[minn].c1;
}
int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        int c1,c2;
        cin >> c1 >> c2;
        a[i].c1=c1;
        a[i].c2=c2;
    }

    sort(a+1,a+n+1,cmp);

    for(int i=1;i<=n;i++){
        if(sum>=(a[i].c1+a[i].c2)){
            if(sum==(a[i].c1+a[i].c2)){
                if(abs(a[i].c1-a[i].c2)>abs(a[minn].c1-a[minn].c2)){
                    sum=a[i].c1+a[i].c2;
                    minn=i;
                }
            }
            else{
                sum=a[i].c1+a[i].c2;
                minn=i;
            }
        }
    }

    mod=m%sum;
    ans=(m/sum)*2;
    f=1;
    if(mod>a[minn].c1){
        ans+=1;
        f=0;
        mod-=a[minn].c1;
    }
    for(int i=1;i<=n;i++){
        if(mod>=a[i].c1){
                mod-=a[i].c1;
                ans+=1;
                continue;
            }
        if(a[i].c1<=max(a[minn].c1,a[minn].c2)){
            if(a[i].c1<swe(f)){
                mod=mod+swe(f)-a[i].c1;
                f=(f+1)%2;
            }
            if(a[i].c1==swe(f)){
                if(swe(f)==max(a[minn].c1,a[minn].c2)){
                        mod=mod+swe(f)-a[i].c1;
                        f=(f+1)%2;
                }
            }
            if(a[i].c1>swe(f)){
                if(a[i].c1+a[i+1].c1<sum){
                    i+=1;
                    mod=mod+sum-a[i].c1-a[i+1].c1;
                }
            }
        }
        if(a[i].c1>max(a[minn].c1,a[minn].c2))break;
    }

    while(mod>=swe(f)){
        mod=mod-swe(f);
        f=(f+1)%2;
        ans++;
    }
    cout<<ans;
    return 0;
}
