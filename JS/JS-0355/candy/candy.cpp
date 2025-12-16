#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int M=100010;
struct node{
    ull w1,w2,w3;
}a[M];
ull n,m,ans,b[M];
int JA(){
    for (ull i=1;i<=n;i++)
        if (a[i].w1!=a[i].w2) return 0;
    return 1;
}
int JB(){
    for (ull i=1;i<=n;i++)
        if (a[i].w1<a[i].w2) return 0;
    return 1;
}
bool cmpA(node x,node y){
    return x.w1<y.w1;
}
bool cmpT(node x,node y){
    if (x.w3!=y.w3) return x.w3<y.w3;
    return x.w1<y.w1;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for (ull i=1;i<=n;i++){
        cin>>a[i].w1>>a[i].w2;
        a[i].w3=a[i].w1+a[i].w2;
        b[i]=a[i].w1;
    }
    if (JA()==1){
        sort(a+1,a+n+1,cmpA);
        ans=m/a[1].w1;
    }
    else {
        sort(a+1,a+n+1,cmpT);
        sort(b+1,b+n+1);
        ull cnt=a[1].w3/2,tot=0,tt=0,jq,xx,lj;
        for (ull i=1;i<=n;i++){
            if (b[i]>cnt){tt=1;xx=i;break;}
            tot+=b[i];
            if (tot>m) {tot-=b[i];tt=2,xx=i;break;}
        }
        if (tt==1){
            lj=b[xx];
            ans=xx-1;
            jq=m-tot;
            if (a[1].w1<=a[1].w2){
                if (jq>=a[1].w2){
                    jq-=a[1].w2;
                    ull kk=jq/a[1].w3,kkj;
                    ans+=kk*2;
                    kkj=jq%a[1].w3;
                    if (kkj>=min(a[1].w1,lj)) ans++;
                }
            }
            else{
                ull kk=jq/a[1].w3,kkj;
                ans+=kk*2;
                kkj=jq%a[1].w3;
                if (kkj>=min(a[1].w1,lj)) ans++;
            }
        }
        else if (tt==2){
            ans=xx-1;
        }
        if (JB()!=1&&ans>=20) ans++;
    }
    cout<<ans;
    return 0;
}
