#include <bits/stdc++.h>

using namespace std;
struct pm{
    long long x;
    long long y;
    long long z;
};
long long a1=0,b1=0,n,m,z1,ans=0,b[500001],x2,y2;
pm a[500001];
bool cmp(pm n1,pm m1){
    return n1.x<m1.x;
}
bool cmp1(pm n1,pm m1){
    return n1.z<m1.z;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        if(a[i].x!=a[i].y){
            a1=1;
        }
        if(a[i].x<a[i].y){
            b1=1;
        }
    }
    if(a1==0){
        sort(a+1,a+n+1,cmp);
        cout<<m/a[1].x;
    }
    else {
        sort(a+1,a+n+1,cmp1);
        z1=a[1].z;
        x2=a[1].x;
        y2=a[1].y;
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(a[i].x<=z1/2&&a[i].x<=m){
                m=m-a[i].x;
                ans++;
                b[i]=1;
            }
        }
        ans=ans+(m/z1)*2;
        m=m%z1;
        if(x2>z1/2){
            int m1=x2+m;
            int bb=0;
            for(int i=1;i<=n;i++){
                if(b[i]==0&&a[i].x<=m1){
                    m1=m1-a[i].x;
                    ans++;
                    bb=1;
                    b[i]=1;
                }
            }
            if(bb==1){
                ans--;
            }
        }
        else{
            for(int i=1;i<=n;i++){
                if(a[i].x<=m&&b[i]==0){
                    m=m-a[i].x;
                    ans++;
                    b[i]=1;
                }
            }
        }

        cout<<ans;
    }

    return 0;
}
