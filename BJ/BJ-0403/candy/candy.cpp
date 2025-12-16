#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct C{
    long long p1,p2;
}a[5000005];
long long ans,cnt;
long long sel[5000005];
long long cmp(C x,C y){
    if(x.p1==y.p1){
        return x.p2<y.p2;
    }
    return x.p1<y.p1;
}
long long o,mn=LONG_LONG_MAX;
void sol1(){
    sort(sel+1,sel+n+1);
    while(ans<=m){
        if(ans==m){
            cout<<cnt;
            return;
        }
        if(ans+sel[1]<=m){
            ans+=sel[1];
            cnt+=2;
        }else{
            break;
        }
    }
    while(ans<=m){
        if(ans==m){
            cout<<cnt;
            return;
        }
        sort(a+1,a+n+1,cmp);
        if(ans+a[1].p1<=m){
            ans+=a[1].p1;
            swap(a[1].p1,a[1].p2);
            cnt++;
        }else{
            break;
        }
    }
    cout<<cnt;
    return;
}
void sol2(){
    cout<<m/mn;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        cin>>a[i].p1>>a[i].p2;
        sel[i]=a[i].p1+a[i].p2;
        if(a[i].p1==a[i].p2){
            mn=min(mn,a[i].p1);
            o++;
        }
    }
    if(o!=n){
        sol1();
    }else{
        sol2();
    }

    return 0;
}
