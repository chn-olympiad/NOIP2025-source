#include <bits/stdc++.h>
using namespace std;
struct candy{
    int fv,sv;
}c[100010];
int n,m,ans=0,cnt[100010];
bool cmp1(candy a,candy b){
    return a.fv+a.sv<b.fv+b.sv;
}
bool f=false,f1=false;
bool cmp(candy a,candy b){
    return a.fv<b.fv;
}
void dp(int sum,int kind,int num,int val){
//sum:当前糖果数，kind:当前种类，num:当前种类个数，val:当前花费；
    if(val>m){
        ans=max(ans,sum-1);
        return;
    }
    sum++;
    if(num%2==0){
        val+=c[kind].fv;
        num++;
        cnt[kind]=num;
        for(int i=1;i<=n;i++){
            dp(sum,i,cnt[i],val);
        }
        val-=c[kind].fv;
        num--;
        cnt[kind]=num;
    }
    else{
        val+=c[kind].sv;
        num++;
        cnt[kind]=num;
        for(int i=1;i<=n;i++){
            dp(sum,i,cnt[i],val);
        }
        val-=c[kind].sv;
        num--;
        cnt[kind]=num;
    }
    return;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].fv>>c[i].sv;
        if(c[i].fv!=c[i].sv) f=true;
        if(c[i].fv<c[i].sv) f1=true;
    }
    if(!f){
        sort(c+1,c+1+n,cmp);
        ans=m/c[1].fv;
    }
    if(!f1){
        sort(c+1,c+1+n,cmp1);
        ans=2*m/(c[1].fv+c[1].sv);
    }
    else
        for(int i=1;i<=n;i++)
            dp(0,i,cnt[i],0);
    cout<<ans<<endl;
    return 0;
}
