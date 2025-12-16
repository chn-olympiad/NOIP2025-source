#include <bits/stdc++.h>
using namespace std;
const int N=114514;
long long n,m,ans,k,h,last;
struct node{
    long long x,y;
    long long s;
};
node r[N];
bool cmp1(node a,node b){
    if(a.s==b.s)return a.x<b.x;
    return a.s<b.s;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>r[i].x>>r[i].y;
        r[i].s=r[i].x+r[i].y;
    }
    sort(r+1,r+1+n,cmp1);
    sort(r+2,r+1+n,cmp2);
    k=m%r[1].s;
    h=(m-k)/r[1].s*2;
    ans=h;
    if(k>=r[1].x){
        k-=r[1].x;
        h++;
        ans++;
        last=r[1].x;
    }else{
        last=r[1].y;
    }
    for(int i=2;i<=n;i++){
        if(r[i].x<=k){
            k-=r[i].x;
            ans++;
        }else if(r[i].x<=last){
            k+=last-r[i].x;
            h--;
            if(last==r[1].x)last=r[1].y;
            else last=r[1].x;
        }else if(i!=n){
            if(r[i].x+r[i+1].x<r[1].s){
                k+=r[1].s-r[i].x-r[i+1].x;
                h--;
                h--;
                i++;
            }
        }
        if(h==0)break;
    }
    cout<<ans;
    return 0;
}
